/*
 * XREFs of ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z @ 0x1804ADC84
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AE158 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelEnum *__fastcall CControlPanelEnum::CControlPanelEnum(
        CControlPanelEnum *this,
        int a2,
        struct IRegItemCustomAttributes *a3)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = a2;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_WORD *)this + 20) = 0;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 21) = 0LL;
  memset_0((char *)this + 56, 0, 0x40uLL);
  *((_DWORD *)this + 40) = 0;
  *((_BYTE *)this + 164) = 0;
  *(_OWORD *)((char *)this + 120) = 0LL;
  *(_OWORD *)((char *)this + 136) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return this;
}
