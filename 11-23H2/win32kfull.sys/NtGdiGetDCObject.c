/*
 * XREFs of NtGdiGetDCObject
 * Callers:
 *     CreateCompatiblePublicDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiGetDCObject(__int64 a1, int a2)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  DC *v8; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  DC *v13; // r8
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ebx
  __int64 *v18; // rax
  struct SURFACE *v19; // rcx
  __int64 UserAttr; // rax
  __int64 v21; // rbx
  DC *v22; // [rsp+28h] [rbp-79h] BYREF
  int v23; // [rsp+30h] [rbp-71h]
  __int64 v24; // [rsp+38h] [rbp-69h]
  unsigned int v25; // [rsp+40h] [rbp-61h]
  _OWORD v26[2]; // [rsp+48h] [rbp-59h] BYREF
  __int128 v27; // [rsp+68h] [rbp-39h] BYREF
  __int64 v28; // [rsp+78h] [rbp-29h]
  int v29; // [rsp+80h] [rbp-21h]
  _QWORD v30[4]; // [rsp+88h] [rbp-19h] BYREF
  _OWORD v31[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int16 v32; // [rsp+C8h] [rbp+27h]
  __int64 v33; // [rsp+D0h] [rbp+2Fh]
  __int64 v34; // [rsp+D8h] [rbp+37h]
  __int64 v35; // [rsp+E0h] [rbp+3Fh]
  int v36; // [rsp+118h] [rbp+77h] BYREF

  v3 = 0LL;
  if ( (unsigned int)PsGetWin32KFilterSet() != 5 || a1 != -589410304 )
  {
    XDCOBJ::XDCOBJ((XDCOBJ *)&v22);
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v26);
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      LOBYTE(v7) = 1;
      v8 = (DC *)HmgLockExFastOpt(v24, a1, v7, v25);
    }
    else
    {
      LOBYTE(v6) = 1;
      v8 = (DC *)HmgLockEx(a1, v6, v25);
    }
    v22 = v8;
    if ( v8 )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread && (v10 = *ThreadWin32Thread) != 0 && (v11 = (_QWORD *)(v10 + 40), (_QWORD *)*v11 != v11) )
      {
        v12 = *v11 - 40LL;
      }
      else
      {
        v12 = 0LL;
      }
      v13 = v22;
      if ( *((_WORD *)v22 + 6) == 1 )
      {
        *((_QWORD *)v22 + 271) = v12;
        *((_DWORD *)v22 + 544) = 0xFFFF;
        v13 = v22;
      }
      else if ( *((_QWORD *)v22 + 271) != v12 )
      {
        XDCOBJ::LogUmpdCallbackStatus((__int64)&v22, v12);
        goto LABEL_24;
      }
      if ( v25 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v13 + 6) + 40LL) & 0x8000) == 0 )
        {
LABEL_21:
          _InterlockedDecrement((volatile signed __int32 *)v13 + 3);
LABEL_25:
          v13 = 0LL;
          v22 = 0LL;
          goto LABEL_61;
        }
        v14 = *((_DWORD *)v13 + 528);
        if ( v14 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          v13 = v22;
          goto LABEL_21;
        }
      }
      else
      {
        if ( !*((_DWORD *)v13 + 528) )
        {
LABEL_32:
          if ( !v13 )
          {
LABEL_74:
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v26);
            return v3;
          }
          if ( (*((_DWORD *)v13 + 11) & 2) != 0 )
          {
LABEL_39:
            if ( (*((_DWORD *)v13 + 130) & 4) != 0 )
            {
              DC::vMarkTransformDirty(v13);
              v13 = v22;
            }
            if ( !v13 )
            {
              goto LABEL_74;
            }
            v16 = *((_QWORD *)v13 + 122);
            v17 = *(_DWORD *)(v16 + 152);
            if ( (v17 & 0x1000) != 0 )
            {
              GreDCSelectBrush((__int64)v13, *(_QWORD *)(v16 + 160));
              v13 = v22;
            }
            if ( (v17 & 0x2000) != 0 )
            {
              GreDCSelectPen((__int64)v13, *(_QWORD *)(*((_QWORD *)v13 + 122) + 168LL));
              v13 = v22;
            }
            if ( a2 == 327680 )
            {
              XDCOBJ::XDCOBJ((XDCOBJ *)v30);
              UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v31);
              v32 = 256;
              v27 = 0LL;
              v28 = 0LL;
              v29 = 0;
              v30[0] = 0LL;
              v35 = 0LL;
              v34 = 0LL;
              v33 = 0LL;
              DEVLOCKOBJ::vLockNoDrawing((__int64)&v27, (__int64)&v22);
              v19 = (struct SURFACE *)*((_QWORD *)v22 + 62);
              if ( !v19 )
              {
                v19 = SURFACE::pdibDefault;
              }
              v3 = *((_QWORD *)v19 + 4);
              DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v27);
              if ( v30[0] )
              {
                DLODCOBJ::vUnlock((DLODCOBJ *)v30);
              }
              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v31);
              v13 = v22;
              goto LABEL_61;
            }
            if ( a2 == 0x80000 )
            {
              v3 = *((_QWORD *)v13 + 10);
            }
            else if ( a2 == 655360 )
            {
              v3 = *(_QWORD *)(*((_QWORD *)v13 + 122) + 296LL);
            }
            else
            {
              if ( a2 == 0x100000 )
              {
                v18 = (__int64 *)*((_QWORD *)v13 + 17);
              }
              else
              {
                if ( ((a2 - 3145728) & 0xFFDFFFFF) != 0 )
                {
                  goto LABEL_61;
                }
                v18 = (__int64 *)*((_QWORD *)v13 + 18);
              }
              v3 = *v18;
            }
LABEL_61:
            if ( v13 )
            {
              if ( v23 && (*((_DWORD *)v13 + 11) & 2) != 0 )
              {
                if ( !v25 )
                {
                  UserAttr = XDCOBJ::GetUserAttr((__int64)&v22);
                  if ( UserAttr )
                  {
                    DC::RestoreAttributes((__int64)v22, UserAttr);
                  }
                  v13 = v22;
                }
                *((_DWORD *)v13 + 11) &= ~2u;
                v13 = v22;
                v23 = 0;
              }
              v36 = 0;
              v21 = *(_QWORD *)v13;
              if ( IsGlobalsOptimizationFeatureEnabled() )
              {
                HmgDecrementExclusiveReferenceCountExFastOpt(v24, (__int64)v22, v25, (__int64)&v36);
              }
              else
              {
                HmgDecrementExclusiveReferenceCountEx((__int64)v22, v25, (__int64)&v36);
              }
              if ( v36 )
              {
                GrepDeleteDC(v21, 0x2000000LL);
              }
            }
            goto LABEL_74;
          }
          if ( v25 )
          {
LABEL_38:
            *((_DWORD *)v13 + 11) |= 2u;
            v13 = v22;
            v23 = 1;
            goto LABEL_39;
          }
          v15 = XDCOBJ::GetUserAttr((__int64)&v22);
          if ( !v15 || (unsigned int)DC::SaveAttributes((__int64)v22, v15) )
          {
            v13 = v22;
            goto LABEL_38;
          }
LABEL_24:
          _InterlockedDecrement((volatile signed __int32 *)v22 + 3);
          goto LABEL_25;
        }
        *((_DWORD *)v13 + 528) = 0;
      }
    }
    else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
    {
      PsGetWin32KFilterSet();
    }
    v13 = v22;
    goto LABEL_32;
  }
  if ( a2 == 655360 )
  {
    return GreGetStockObject(13LL);
  }
  else
  {
    return 0LL;
  }
}
