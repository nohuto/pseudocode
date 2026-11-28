/*
 * XREFs of ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x18028B360
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180289190 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x180289C38 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::_OnCheckItem(CFilterControl *this, __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
         *((_QWORD *)this + 17),
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v10);
    if ( a3 )
      v7 = v10 | 2;
    else
      v7 = v10 & 0xFFFFFFFD;
    v10 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &FilterControl_UserCheckedFilter_Info,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  return CFilterControl::_ApplyFilters(this);
}
