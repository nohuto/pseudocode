/*
 * XREFs of ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KPEAUtagCBT_CREATEWNDW@@H@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     memset_0
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 *     xxxCallNextHookEx
 */

__int64 __fastcall NtUserfnHkINLPCBTCREATESTRUCT(
        unsigned int a1,
        unsigned __int64 a2,
        struct tagCBT_CREATEWNDW *a3,
        int a4)
{
  struct tagCBT_CREATEWNDW *v8; // rcx
  _BYTE *lpcs; // rcx
  tagCREATESTRUCTW *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  tagCREATESTRUCTW *v16; // [rsp+20h] [rbp-A8h]
  struct tagCBT_CREATEWNDW v17; // [rsp+28h] [rbp-A0h] BYREF
  _OWORD v18[3]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v19; // [rsp+70h] [rbp-58h]
  __int128 v20; // [rsp+80h] [rbp-48h]
  _BYTE v21[16]; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-28h] BYREF

  v17 = 0LL;
  memset_0(v18, 0, 0x70uLL);
  v8 = a3;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    v8 = (struct tagCBT_CREATEWNDW *)MmUserProbeAddress;
  }
  v17 = *v8;
  lpcs = v17.lpcs;
  if ( v17.lpcs >= (tagCREATESTRUCTW *)MmUserProbeAddress )
  {
    lpcs = (_BYTE *)MmUserProbeAddress;
  }
  *lpcs = *lpcs;
  lpcs[79] = lpcs[79];
  v10 = v17.lpcs;
  v16 = v17.lpcs;
  v18[0] = *(_OWORD *)&v17.lpcs->lpCreateParams;
  v18[1] = *(_OWORD *)&v17.lpcs->hMenu;
  v18[2] = *(_OWORD *)&v17.lpcs->cy;
  v19 = *(_OWORD *)&v17.lpcs->style;
  v20 = *(_OWORD *)&v17.lpcs->lpszClass;
  v17.lpcs = (tagCREATESTRUCTW *)v18;
  v11 = *((_QWORD *)&v19 + 1);
  if ( !a4 )
  {
    if ( *((_QWORD *)&v19 + 1) )
    {
      if ( (BYTE8(v19) & 1) != 0 )
      {
        goto LABEL_18;
      }
      v11 = *((_QWORD *)&v19 + 1);
      v10 = v16;
    }
    RtlInitLargeUnicodeString((__int64)v21, v11);
    v13 = v20;
    if ( (v20 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      goto LABEL_21;
    }
    if ( (_QWORD)v20 )
    {
      if ( (v20 & 1) != 0 )
      {
LABEL_18:
        ExRaiseDatatypeMisalignment();
      }
      v13 = v20;
      v10 = v16;
    }
    RtlInitLargeUnicodeString((__int64)v22, v13);
    goto LABEL_21;
  }
  if ( *((_QWORD *)&v19 + 1) )
  {
    v11 = *((_QWORD *)&v19 + 1);
    v10 = v16;
  }
  RtlInitLargeAnsiString((__int64)v21, v11);
  v12 = v20;
  if ( (v20 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (_QWORD)v20 )
    {
      v12 = v20;
      v10 = v16;
    }
    RtlInitLargeAnsiString((__int64)v22, v12);
  }
LABEL_21:
  v14 = xxxCallNextHookEx(a1, a2, (__int64)&v17);
  a3->hwndInsertAfter = v17.hwndInsertAfter;
  v10->x = v17.lpcs->x;
  v10->y = v17.lpcs->y;
  v10->cx = v17.lpcs->cx;
  v10->cy = v17.lpcs->cy;
  return v14;
}
