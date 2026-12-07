/*
 * XREFs of ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 * Callers:
 *     NtUserProcessConnect
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall InitMapSharedSection(struct _EPROCESS *a1, struct _USERCONNECT *a2)
{
  char v4; // dl
  _QWORD *ProcessWin32Process; // rax
  __int64 result; // rax
  char v7; // dl
  int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  LPGUID MessageGuid; // [rsp+38h] [rbp-28h]
  LPGUID MessageGuida; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+48h] [rbp-18h]
  _QWORD v22[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids,
      4u,
      3u,
      0xEu,
      (LPGUID)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids);
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
  if ( ProcessWin32Process && *ProcessWin32Process && ProcessWin32Process[93] )
  {
    v14 = PsGetProcessWin32Process((__int64)a1);
    if ( v14 )
    {
      v14 &= -(__int64)(*(_QWORD *)v14 != 0LL);
    }
    v23 = *(_QWORD *)(v14 + 744);
    v15 = PsGetProcessWin32Process((__int64)a1);
    if ( v15 )
    {
      v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
    }
    v10 = *(_QWORD *)(v15 + 752);
    v24 = v10;
  }
  else
  {
    v22[0] = 0LL;
    LODWORD(v20) = 2;
    LODWORD(v18) = 0x400000;
    LODWORD(MessageGuid) = 2;
    v25 = 0x200000LL;
    result = MmMapViewOfSection(
               ghSectionShared,
               (__int64)a1,
               (__int64)&v23,
               0LL,
               0LL,
               (__int64)v22,
               (__int64)&v25,
               (__int64)MessageGuid,
               v18,
               v20);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        15,
        4u,
        3u,
        0xFu,
        (LPGUID)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids,
        v23);
    }
    v25 = 0LL;
    LODWORD(v21) = 2;
    LODWORD(v19) = 0x400000;
    LODWORD(MessageGuida) = 2;
    v22[0] = 2101248LL;
    v8 = MmMapViewOfSection(
           ghSectionShared,
           (__int64)a1,
           (__int64)&v24,
           0LL,
           0LL,
           (__int64)v22,
           (__int64)&v25,
           (__int64)MessageGuida,
           v19,
           v21);
    if ( v8 < 0 )
    {
      MmUnmapViewOfSection((__int64)a1, v23);
      return (unsigned int)v8;
    }
    v9 = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
    if ( v9 && *v9 )
    {
      v9[93] = v23;
      v9[94] = v24;
    }
    v10 = v24;
  }
  *((_QWORD *)a2 + 5) = v10;
  v11 = 31LL;
  *((_QWORD *)a2 + 1) = v10 + gSharedInfo[0] - gpvSharedAlloc;
  *((_QWORD *)a2 + 2) = v23 + gSharedInfo[1] - gpvSharedBase;
  *((_DWORD *)a2 + 6) = gSharedInfo[2];
  *((_QWORD *)a2 + 4) = v10 + gSharedInfo[3] - gpvSharedAlloc;
  *((_DWORD *)a2 + 136) = gSharedInfo[67];
  *((_QWORD *)a2 + 69) = v10 + gSharedInfo[68] - gpvSharedAlloc;
  *((_DWORD *)a2 + 140) = gSharedInfo[69];
  v12 = (_QWORD *)((char *)a2 + 56);
  *((_QWORD *)a2 + 71) = v10 + gSharedInfo[70] - gpvSharedAlloc;
  do
  {
    *((_DWORD *)v12 - 2) = *(_DWORD *)((char *)v12 + gSharedInfo[0] - (_QWORD)a2 - 16);
    v13 = *(_QWORD *)((char *)v12 + gSharedInfo[0] - (_QWORD)a2 - 8);
    if ( v13 )
    {
      v13 = v10 + v13 - gpvSharedAlloc;
    }
    *v12 = v13;
    v12 += 2;
    --v11;
  }
  while ( v11 );
  result = 0LL;
  *((_DWORD *)a2 + 144) = gCallerKernelAbiVersion;
  return result;
}
