/*
 * XREFs of SbSelectProcedure
 * Callers:
 *     RtlInitializeHeapManager
 *     SbExecuteProcedure
 *     SwitchedRtlGetVersion
 * Callees:
 *     __security_check_cookie
 *     EtwEventRegister
 *     EtwEventWrite
 *     EtwNotificationUnregister
 *     SbObtainTraceHandle
 *     SbpTraceContextUpdate
 *     SbpUpdateCache
 *     SbpUpdateCacheWithCurrentImpl
 */

__int64 __fastcall SbSelectProcedure(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  char *pShimData; // r8
  char *v9; // r8
  char *v10; // rax
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 *v15; // r14
  __int64 *v16; // rsi
  char *v17; // rdi
  char *v18; // rdi
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // eax
  REGHANDLE v26; // r14
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  __int16 v32; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v33; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v34; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v35; // [rsp+3Ch] [rbp-C4h] BYREF
  ULONGLONG v36; // [rsp+40h] [rbp-C0h] BYREF
  REGHANDLE RegHandle; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+60h] [rbp-A0h]
  __int128 v40; // [rsp+70h] [rbp-90h]
  __int128 v41; // [rsp+80h] [rbp-80h]
  __int128 v42; // [rsp+90h] [rbp-70h]
  __int128 v43; // [rsp+A0h] [rbp-60h]
  __int128 v44; // [rsp+B0h] [rbp-50h]
  __int128 v45; // [rsp+C0h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+D0h] [rbp-30h] BYREF
  __int16 *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  __int64 v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FCh] [rbp-4h]
  unsigned __int16 *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  __int64 v54; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  int v56; // [rsp+11Ch] [rbp+1Ch]
  __int128 v57; // [rsp+120h] [rbp+20h]
  __int128 v58; // [rsp+130h] [rbp+30h]
  __int128 v59; // [rsp+140h] [rbp+40h]

  v5 = *(_QWORD *)(a3 + 8);
  v6 = 0LL;
  v7 = a4;
  pShimData = (char *)NtCurrentPeb()->pShimData;
  if ( pShimData && (v9 = pShimData + 2016) != 0LL && *((_DWORD *)v9 + 12) )
  {
    v10 = (char *)NtCurrentPeb()->pShimData;
    if ( v10 && (v11 = v10 + 2016) != 0LL && *((_DWORD *)v11 + 12) )
    {
      v12 = *(_QWORD *)v11;
    }
    else
    {
      v12 = 0LL;
    }
    if ( (v12 != *(_QWORD *)v5 || a2 != *(_DWORD *)(v5 + 8))
      && !(unsigned int)SbpUpdateCache(v5, a3, (__int64)(v9 + 24), a2) )
    {
      return 0LL;
    }
  }
  else
  {
    SbpUpdateCacheWithCurrentImpl(v5, a3);
  }
  if ( (unsigned int)v7 < *(_DWORD *)(v5 + 12) )
  {
    _mm_lfence();
    v13 = *(_QWORD *)(a3 + 24);
    UserData = 0LL;
    RegHandle = 0LL;
    v14 = -1LL;
    v39 = 0LL;
    v15 = *(__int64 **)(v13 + 8 * v7 + 8);
    v40 = 0LL;
    v32 = 0;
    v41 = 0LL;
    v33 = 0;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    if ( *((_DWORD *)v15 + 11) && (unsigned int)SbObtainTraceHandle(&RegHandle) && RegHandle )
    {
      v20 = *v15;
      UserData.Ptr = (unsigned __int64)v15 + 52;
      v21 = -1LL;
      *(_QWORD *)&UserData.Size = 16LL;
      do
      {
        ++v21;
      }
      while ( *(_WORD *)(v20 + 2 * v21) );
      *(_QWORD *)&v40 = v20;
      v22 = v15[1];
      *(_QWORD *)&v39 = &v32;
      v23 = (unsigned __int16)(2 * (v21 + 1));
      v32 = v23;
      *((_QWORD *)&v40 + 1) = v23;
      v24 = -1LL;
      *((_QWORD *)&v39 + 1) = 2LL;
      do
      {
        ++v24;
      }
      while ( *(_WORD *)(v22 + 2 * v24) );
      *(_QWORD *)&v42 = v22;
      *((_QWORD *)&v41 + 1) = 2LL;
      *(_QWORD *)&v41 = &v33;
      v25 = (unsigned __int16)(2 * (v24 + 1));
      v33 = v25;
      *((_QWORD *)&v42 + 1) = v25;
      EtwEventWrite(RegHandle, &AeSbCallEvent, 5u, &UserData);
    }
    v16 = *(__int64 **)(v5 + 8 * v7 + 16);
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    if ( *((_DWORD *)v16 + 10) )
    {
      v36 = 0LL;
      v17 = (char *)NtCurrentPeb()->pShimData;
      if ( v17 )
      {
        v18 = v17 + 2016;
        if ( v18 )
        {
          if ( *((_DWORD *)v18 + 12) && *((_DWORD *)v18 + 3) )
          {
            v26 = *((_QWORD *)v18 + 2);
            if ( v26 )
            {
              goto LABEL_36;
            }
            if ( !EtwEventRegister(&MS_Windows_AeSwitchBack_Provider, 0LL, 0LL, &v36) )
            {
              v26 = _InterlockedCompareExchange64((volatile signed __int64 *)v18 + 2, v36, 0LL);
              if ( v26 )
              {
                EtwNotificationUnregister(v36, 0LL);
              }
              else
              {
                v26 = v36;
                ProcessParameters = NtCurrentPeb()->ProcessParameters;
                SbpTraceContextUpdate(
                  v36,
                  (unsigned __int64)(v18 + 48),
                  0,
                  ProcessParameters->ImagePathName.Length,
                  (__int64)ProcessParameters->ImagePathName.Buffer);
              }
              if ( v26 )
              {
LABEL_36:
                v28 = *v16;
                v46.Ptr = (unsigned __int64)(v16 + 14);
                v29 = -1LL;
                *(_QWORD *)&v46.Size = 16LL;
                do
                {
                  ++v29;
                }
                while ( *(_WORD *)(v28 + 2 * v29) );
                v49 = v28;
                v30 = v16[3];
                v47 = &v34;
                v31 = (unsigned __int16)(2 * (v29 + 1));
                v34 = v31;
                v50 = v31;
                v48 = 2LL;
                v51 = 0;
                do
                {
                  ++v14;
                }
                while ( *(_WORD *)(v30 + 2 * v14) );
                v54 = v30;
                v53 = 2LL;
                v52 = &v35;
                v35 = 2 * (v14 + 1);
                v55 = v35;
                v56 = 0;
                EtwEventWrite(v26, &AeSbImplEvent, 5u, &v46);
              }
            }
          }
        }
      }
    }
    return v16[1];
  }
  return v6;
}
