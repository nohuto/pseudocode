/*
 * XREFs of GreGetDCPoint
 * Callers:
 *     GreGetDCOrg
 *     GreGetDCOrgEx
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserGetRedirectedWindowOrigin
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall GreGetDCPoint(struct HOBJ__ *a1, int a2, __int64 a3)
{
  unsigned int v6; // esi
  DC *v7; // r8
  _BOOL8 v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  char v14; // di
  __int64 v15; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbp
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  DC *v22[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v6 = 1;
  DCOBJ::DCOBJ((DCOBJ *)v22, a1);
  v7 = v22[0];
  if ( !v22[0] )
  {
    goto LABEL_33;
  }
  v8 = (a2 & 0x40) != 0;
  v9 = (a2 & 0xFFFFFFBF) - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 2;
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( !v12 )
        {
          *(_QWORD *)a3 = *(_QWORD *)(*((_QWORD *)v22[0] + 122) + 308LL);
          *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)v7 + 122) + 304LL);
          goto LABEL_34;
        }
        v13 = v12 - 8;
        if ( v13 )
        {
          if ( v13 == 16 )
          {
            *(_QWORD *)a3 = *((_QWORD *)v22[0] + (*((_DWORD *)v22[0] + 10) & 1LL) + 127);
            if ( v8 && (*((_DWORD *)v7 + 9) & 0x4000) != 0 )
            {
              v23 = 0LL;
              if ( IS_USERCRIT_OWNED_AT_ALL() )
              {
                v14 = 0;
              }
              else
              {
                v14 = 1;
                if ( IsEtwUserCritEnabled() )
                {
                  CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
                  if ( CurrentThreadWin32Thread )
                  {
                    CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
                  }
                }
                v17 = SGDGetUserSessionState(v15);
                ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v17 + 8));
                EtwTraceAcquiredSharedUserCrit();
              }
              if ( (unsigned int)UserGetRedirectedWindowOrigin((__int64)a1, (__int64)&v23) )
              {
                *(_DWORD *)a3 += v23;
                *(_DWORD *)(a3 + 4) += HIDWORD(v23);
              }
              if ( v14 )
              {
                UserSessionSwitchLeaveCrit(v18);
              }
            }
            goto LABEL_34;
          }
        }
        else
        {
          if ( !qword_1C028C760 || (int)qword_1C028C760(v8) < 0 )
          {
            goto LABEL_34;
          }
          if ( qword_1C028C768 )
          {
            v6 = qword_1C028C768(a1, a3);
            goto LABEL_34;
          }
        }
LABEL_33:
        v6 = 0;
        goto LABEL_34;
      }
      v19 = *(_QWORD *)(*((_QWORD *)v22[0] + 122) + 324LL);
    }
    else
    {
      v19 = *(_QWORD *)(*((_QWORD *)v22[0] + 122) + 316LL);
    }
    *(_QWORD *)a3 = v19;
    if ( (*(_DWORD *)(*((_QWORD *)v7 + 122) + 108LL) & 1) != 0 )
    {
      *(_DWORD *)a3 = -*(_DWORD *)a3;
    }
  }
  else
  {
    v20 = *((_QWORD *)v22[0] + 122);
    if ( (*(_DWORD *)(v20 + 340) & 0x4000) != 0 && *(_DWORD *)(v20 + 104) == 7 )
    {
      DC::vMakeIso(v22[0]);
      v7 = v22[0];
    }
    *(_QWORD *)a3 = *(_QWORD *)(*((_QWORD *)v7 + 122) + 332LL);
  }
LABEL_34:
  DCOBJ::~DCOBJ((DCOBJ *)v22);
  return v6;
}
