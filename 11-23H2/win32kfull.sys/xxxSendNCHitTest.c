/*
 * XREFs of ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 * Callers:
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     DwmSyncHitTestQuery
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendNCHitTest(
        __int64 *BugCheckParameter2,
        struct tagPOINT a2,
        POINT a3,
        struct tagPOINT *a4,
        int *a5,
        struct tagPNTRWINDOWHITTTESTARGS *a6)
{
  int v6; // ebp
  __int64 v7; // rbx
  float *v9; // rax
  int v10; // ecx
  int v11; // eax
  POINT v12; // r8
  __int64 v13; // r9
  BOOL v14; // edi
  struct tagPNTRWINDOWHITTTESTARGS *v15; // r14
  int *v16; // r15
  __int64 v17; // rcx
  void *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  struct tagPOINT v24; // [rsp+98h] [rbp+10h]
  POINT v25; // [rsp+A0h] [rbp+18h]
  __int64 v26; // [rsp+A8h] [rbp+20h]

  v25 = a3;
  v24 = a2;
  v6 = 0;
  v7 = (__int64)a2;
  LODWORD(v23) = 0;
  if ( a4 )
  {
    v25.x += a4->x;
    v25.y += a4->y;
    v26 = (__int64)*a4;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)BugCheckParameter2)
      && (v9 = (float *)BugCheckParameter2[27]) != 0LL )
    {
      v10 = (int)(float)((float)(int)v26 * *v9);
      v11 = (int)(float)((float)SHIDWORD(v26) * v9[5]);
    }
    else
    {
      v11 = HIDWORD(v26);
      v10 = v26;
    }
    v24.x += v10;
    v24.y += v11;
    v7 = (__int64)v24;
    a3 = v25;
  }
  if ( PtInRect((const RECT *)(BugCheckParameter2[5] + 88), a3) )
  {
    v14 = (*(_BYTE *)(v13 + 31) & 0x20) != 0 || !PtInRect((const RECT *)(v13 + 104), v12);
    if ( BugCheckParameter2[2] == gptiCurrent )
    {
      v15 = a6;
      v16 = a5;
      if ( *((_DWORD *)a6 + 21)
        && (unsigned int)IsToplevelWindowDesktopComposed((__int64)BugCheckParameter2)
        && (*(_BYTE *)(BugCheckParameter2[5] + 26) & 8) != 0
        && v14 )
      {
        v18 = (void *)ReferenceDwmApiPort(v17);
        LODWORD(v23) = 1;
        UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
        DwmSyncHitTestQuery(
          v18,
          *BugCheckParameter2,
          *(_DWORD *)v15,
          v7,
          *((_QWORD *)v15 + 1),
          *((_QWORD *)v15 + 2),
          -2,
          v16,
          &v23);
        EnterCrit(1LL, 0LL);
        v6 = v23;
      }
      if ( !*((_DWORD *)v15 + 21) || !v6 )
      {
        _InterlockedAdd(&glSendMessage, 1u);
        *v16 = xxxSendTransformableMessageTimeout(
                 (unsigned __int64 *)BugCheckParameter2,
                 0x84u,
                 0LL,
                 (__int128 *)(LOWORD(v25.x) | (LOWORD(v25.y) << 16)),
                 0,
                 0,
                 0LL,
                 1,
                 0);
      }
    }
    else
    {
      *a5 = 1;
    }
  }
  else
  {
    *a5 = 0;
  }
}
