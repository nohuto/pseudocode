/*
 * XREFs of ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 * Callers:
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_l
 *     WPP_SF_lq
 *     WPP_SF_ql
 */

HANDLE __fastcall GetNextProcessFromJob(HANDLE hJob)
{
  _DWORD *v2; // rdi
  HANDLE v3; // r13
  __int64 v4; // r8
  DWORD v5; // eax
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  DWORD v8; // esi
  _DWORD *v9; // rax
  __int64 i; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  DWORD LastError; // eax
  LPDWORD lpReturnLength; // [rsp+20h] [rbp-58h]
  void *v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h]
  HANDLE v18; // [rsp+40h] [rbp-38h]
  LPDWORD v19[2]; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0LL;
  v16 = 0LL;
  v3 = 0LL;
  if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v19, 0x10u, 0LL) || (v5 = GetLastError(), v5 == 234) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      LODWORD(lpReturnLength) = v19[0];
      WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, v4, hJob, lpReturnLength);
    }
    if ( LODWORD(v19[0]) )
    {
      v8 = 8 * LODWORD(v19[0]) + 8;
      v9 = WLAlloc(v8);
      v2 = v9;
      v16 = v9;
      if ( v9 )
      {
        if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v9, v8, 0LL)
          || (v5 = GetLastError(), v5 == 234) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v17 = i;
            if ( (unsigned int)i >= v2[1] )
            {
              break;
            }
            v3 = OpenProcess(0x100410u, 0, v2[2 * i + 2]);
            v18 = v3;
            if ( v3 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_lq(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v12, v2[2 * i + 2], hJob);
              }
              break;
            }
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x12u,
                (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
                LastError);
            }
          }
        }
        else
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 17;
            goto LABEL_7;
          }
        }
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 15;
LABEL_7:
      WPP_SF_l(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v5);
    }
  }
  if ( v2 )
  {
    UHHeapFree(&v16);
  }
  return v3;
}
