/*
 * XREFs of PopDiagTracePowerRequestCreate
 * Callers:
 *     PopDiagTraceControlCallback
 *     PopPowerRequestCreateCommon
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopGetCallerContextFromBuffer
 *     PoStoreRequester
 */

void __fastcall PopDiagTracePowerRequestCreate(char a1, __int64 a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int *v5; // rax
  __int64 v6; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int16 v17; // dx
  unsigned int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  ULONG v28; // r9d
  int v29; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  int v31; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+44h] [rbp-C4h] BYREF
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  int v35; // [rsp+50h] [rbp-B8h] BYREF
  int v36; // [rsp+54h] [rbp-B4h] BYREF
  int v37; // [rsp+58h] [rbp-B0h] BYREF
  int v38; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING v42; // [rsp+78h] [rbp-90h] BYREF
  __int128 v43; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING v44; // [rsp+98h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  int *v46; // [rsp+B8h] [rbp-50h]
  __int64 v47; // [rsp+C0h] [rbp-48h]
  __int64 *v48; // [rsp+C8h] [rbp-40h]
  __int64 v49; // [rsp+D0h] [rbp-38h]
  char *v50; // [rsp+D8h] [rbp-30h]
  __int64 v51; // [rsp+E0h] [rbp-28h]
  int *v52; // [rsp+E8h] [rbp-20h]
  __int64 v53; // [rsp+F0h] [rbp-18h]
  int *v54; // [rsp+F8h] [rbp-10h]
  __int64 v55; // [rsp+100h] [rbp-8h]
  int *v56; // [rsp+108h] [rbp+0h]
  __int64 v57; // [rsp+110h] [rbp+8h]
  int *v58; // [rsp+118h] [rbp+10h]
  __int64 v59; // [rsp+120h] [rbp+18h]
  __int64 v60; // [rsp+128h] [rbp+20h]
  __int64 v61; // [rsp+130h] [rbp+28h]
  __int64 v62; // [rsp+138h] [rbp+30h]
  __int64 v63; // [rsp+140h] [rbp+38h]
  __int64 v64; // [rsp+148h] [rbp+40h]
  __int64 v65; // [rsp+150h] [rbp+48h]
  int *v66; // [rsp+158h] [rbp+50h]
  __int64 v67; // [rsp+160h] [rbp+58h]
  int *v68; // [rsp+168h] [rbp+60h]
  __int64 v69; // [rsp+170h] [rbp+68h]
  __int64 v70; // [rsp+178h] [rbp+70h]
  int v71; // [rsp+180h] [rbp+78h]
  int v72; // [rsp+184h] [rbp+7Ch]
  char v73; // [rsp+1F8h] [rbp+F0h] BYREF

  v41 = a2;
  LOWORD(v29) = 0;
  LOWORD(v30) = 0;
  v43 = 0LL;
  *(_DWORD *)(&v42.MaximumLength + 1) = 0;
  v44 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    v4 = &POP_ETW_EVENT_CREATE_POWER_REQUEST;
    if ( a1 )
    {
      v4 = &POP_ETW_EVENT_POWER_REQUEST_RUNDOWN;
    }
    if ( EtwEventEnabled(PopDiagHandle, v4) )
    {
      v5 = *(int **)(a2 + 96);
      NumberOfBytes = 0LL;
      *(_DWORD *)&v42.Length = 1441792;
      v38 = *v5;
      v39 = 0LL;
      v31 = 0;
      v32 = 0;
      v33 = 0;
      v34 = 0;
      v37 = 0;
      v36 = 0;
      v35 = 0;
      v6 = *(_QWORD *)(a2 + 96);
      v42.Buffer = (wchar_t *)&v73;
      PoStoreRequester(v6, 0LL, &NumberOfBytes, 0);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
      v8 = Pool2;
      if ( Pool2 )
      {
        if ( (int)PoStoreRequester(*(_QWORD *)(v41 + 96), (__int64)Pool2, &NumberOfBytes, 0) >= 0 )
        {
          PopGetCallerContextFromBuffer((__int64)v8, &v42, (__int64)&v43, &v44);
          v9 = v41;
          if ( v38 )
          {
            LODWORD(v39) = v8[6];
            HIDWORD(v39) = *(_DWORD *)(v41 + 16);
          }
          v10 = v31;
          if ( !*(_QWORD *)(v41 + 96) )
          {
            v10 = 1;
          }
          v31 = v10;
          v11 = v32;
          if ( (*(_BYTE *)(v41 + 20) & 2) != 0 )
          {
            v11 = 1;
          }
          v32 = v11;
          v12 = v33;
          if ( (*(_BYTE *)(v41 + 20) & 1) != 0 )
          {
            v12 = 1;
          }
          v33 = v12;
          v13 = v34;
          if ( (*(_BYTE *)(v41 + 20) & 4) != 0 )
          {
            v13 = 1;
          }
          v34 = v13;
          v14 = v35;
          if ( (*(_BYTE *)(v41 + 20) & 8) != 0 )
          {
            v14 = 1;
          }
          v35 = v14;
          v15 = v36;
          if ( (*(_BYTE *)(v41 + 20) & 0x10) != 0 )
          {
            v15 = 1;
          }
          v36 = v15;
          v16 = v37;
          if ( (*(_BYTE *)(v41 + 20) & 0x20) != 0 )
          {
            v16 = 1;
          }
          v67 = 2LL;
          v37 = v16;
          UserData.Ptr = (ULONGLONG)&v41;
          v46 = &v38;
          v48 = &v39;
          v50 = (char *)&v39 + 4;
          v52 = &v31;
          v54 = &v32;
          v56 = &v33;
          v58 = &v34;
          v60 = v41 + 44;
          v62 = v41 + 40;
          v64 = v41 + 48;
          v17 = v44.Length >> 1;
          v66 = &v29;
          v69 = 2LL;
          v18 = 13;
          v68 = &v30;
          LOWORD(v29) = (unsigned __int16)v43 >> 1;
          LOWORD(v30) = v44.Length >> 1;
          *(_QWORD *)&UserData.Size = 8LL;
          v47 = 4LL;
          v49 = 4LL;
          v51 = 4LL;
          v53 = 4LL;
          v55 = 4LL;
          v57 = 4LL;
          v59 = 4LL;
          v61 = 4LL;
          v63 = 4LL;
          v65 = 4LL;
          if ( (unsigned __int16)v43 >> 1 )
          {
            v18 = 14;
            v70 = *((_QWORD *)&v43 + 1);
            v72 = 0;
            v71 = 2 * ((unsigned __int16)v43 >> 1);
          }
          if ( v17 )
          {
            v19 = 2LL * v18;
            *(&UserData.Ptr + v19) = (ULONGLONG)v44.Buffer;
            *(&UserData.Reserved + 2 * v19) = 0;
            *(&UserData.Size + 2 * v19) = 2 * v17;
            ++v18;
          }
          v20 = 2LL * v18;
          v21 = &POP_ETW_EVENT_POWER_REQUEST_RUNDOWN;
          *(&UserData.Ptr + v20) = (ULONGLONG)&v35;
          *((_QWORD *)&UserData.Size + v20) = 4LL;
          v22 = v18 + 1;
          v23 = v18 + 2;
          v22 *= 2LL;
          *(&UserData.Ptr + v22) = (ULONGLONG)&v36;
          *((_QWORD *)&UserData.Size + v22) = 4LL;
          v24 = 2LL * v23;
          *(&UserData.Ptr + v24) = (ULONGLONG)&v37;
          *((_QWORD *)&UserData.Size + v24) = 4LL;
          v25 = v23 + 1;
          v23 += 2;
          v25 *= 2LL;
          *(&UserData.Ptr + v25) = v9 + 52;
          *((_QWORD *)&UserData.Size + v25) = 4LL;
          v26 = 2LL * v23;
          *(&UserData.Ptr + v26) = v9 + 56;
          *((_QWORD *)&UserData.Size + v26) = 4LL;
          v27 = v23 + 1;
          v28 = v23 + 2;
          v27 *= 2LL;
          *(&UserData.Ptr + v27) = v9 + 60;
          *((_QWORD *)&UserData.Size + v27) = 4LL;
          if ( !a1 )
          {
            v21 = &POP_ETW_EVENT_CREATE_POWER_REQUEST;
          }
          EtwWrite(PopDiagHandle, v21, 0LL, v28, &UserData);
        }
        ExFreePoolWithTag(v8, 'PEVT');
      }
    }
  }
}
