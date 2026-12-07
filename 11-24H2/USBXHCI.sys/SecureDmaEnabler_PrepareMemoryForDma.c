/*
 * XREFs of SecureDmaEnabler_PrepareMemoryForDma
 * Callers:
 *     Bulk_MapStage
 *     Control_Transfer_Map
 *     Isoch_MapStage
 * Callees:
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall SecureDmaEnabler_PrepareMemoryForDma(
        __int64 a1,
        _MDL *a2,
        __int64 a3,
        int a4,
        int a5,
        _OWORD *a6,
        __int64 a7)
{
  char v7; // bp
  NTSTATUS v10; // edi
  __int64 *v11; // rbx
  _OWORD *v12; // rdx
  __int64 v13; // rcx
  char v15[4]; // [rsp+28h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  Handle = 0LL;
  v7 = 0;
  if ( a2->Next )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0x12u,
        0x10u,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids);
    }
    return (unsigned int)-1073741637;
  }
  else
  {
    v11 = (__int64 *)(a1 + 8);
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql((_QWORD *)*v11);
      v7 = 1;
    }
    v10 = VslCreateSecureSection(&Handle, *(PEPROCESS *)(*v11 + 1192), a2, 4u, 1u);
    if ( v7 )
    {
      Controller_RaiseAndTrackIrql(*v11);
    }
    if ( v10 >= 0 )
    {
      v12 = a6;
      v13 = a7;
      *a6 = 0LL;
      v12[1] = 0LL;
      *((_DWORD *)v12 + 2) = a4;
      *(_DWORD *)v13 = 1;
      *(_QWORD *)(v13 + 16) = a2->ByteOffset;
      *(_DWORD *)(v13 + 24) = *((_DWORD *)v12 + 2);
      *((_DWORD *)v12 + 3) = a5;
      *((_QWORD *)v12 + 2) = Handle;
      *(_DWORD *)v12 = 1;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v11 + 72),
        2u,
        0x12u,
        0x11u,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        *(_DWORD *)v15);
    }
  }
  return (unsigned int)v10;
}
