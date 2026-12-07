/*
 * XREFs of ?ReleasePowerReference@CXvmPowerReferenceManager@@QEAAXXZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCXvmPowerReference@@@std@@EEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CXvmPowerReferenceManager::ReleasePowerReference(CXvmPowerReferenceManager *this)
{
  unsigned int v2; // eax
  _TP_TIMER *v4; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = _Mtx_lock((CXvmPowerReferenceManager *)((char *)this + 40));
  if ( v2 )
  {
    std::_Throw_C_error(v2);
    __debugbreak();
  }
  if ( (*((_DWORD *)this + 8))-- == 1 )
  {
    v4 = (_TP_TIMER *)*((_QWORD *)this + 15);
    if ( v4 )
    {
      pftDueTime.dwLowDateTime = -200000000;
      pftDueTime.dwHighDateTime = -1;
      SetThreadpoolTimer(v4, &pftDueTime, 0, 0x64u);
    }
  }
  _Mtx_unlock((CXvmPowerReferenceManager *)((char *)this + 40));
}
