/*
 * XREFs of ?SetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180081EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::SetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        __int64 a2)
{
  char v2; // di
  int v4; // esi

  v2 = a2;
  v4 = 1;
  if ( !*((_BYTE *)this + 241) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *))(*(_QWORD *)this + 264LL))(this);
  if ( *((_BYTE *)this + 240) != v2 )
  {
    LOBYTE(a2) = v2;
    v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, __int64))(*(_QWORD *)this + 280LL))(
           this,
           a2);
    if ( v4 >= 0 )
      *((_BYTE *)this + 240) = v2;
  }
  return (unsigned int)v4;
}
