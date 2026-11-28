/*
 * XREFs of ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1801DA7B0
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadpoolWait_0 @ 0x180010AD0 (SetThreadpoolWait_0.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1801DAB9C (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::Exec(CRegistryChangeListener *this, const struct _GUID *a2, int a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    if ( a2 && *(_QWORD *)&a2->Data1 == 0x4B2FFA9E23F53115LL && *(_QWORD *)a2->Data4 == 0x971D0D7C43B93180uLL && !a3 )
    {
      CRegistryChangeListener::_RestoreChangeCallback(this);
      SetThreadpoolWait_0(*((PTP_WAIT *)this + 5), *((HANDLE *)this + 3), 0LL);
      (*((void (__fastcall **)(_QWORD))this + 7))(*((_QWORD *)this + 9));
    }
    else
    {
      return (unsigned int)-2147221248;
    }
  }
  return v3;
}
