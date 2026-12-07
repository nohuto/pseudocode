/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 *     ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 */

void __fastcall CRecycleBinBase::_CheckAndRefreshSetting(SHGLOBALCOUNTER *this)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(this[27]);
  if ( Value > *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 28) = Value;
    CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)this);
  }
}
