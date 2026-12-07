/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAAPEAXI@Z
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v6; // edi
  char *v7; // rbx

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (char *)operator new(72LL);
  *((_DWORD *)v7 + 2) = 0;
  *((_OWORD *)v7 + 1) = 0LL;
  *((_OWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 6) = 0LL;
  v7[56] = 0;
  *(_QWORD *)v7 = &ATL::CComObjectCached<ATL::CComClassFactory>::`vftable';
  if ( v7 )
  {
    *((_QWORD *)v7 + 8) = a1;
    v6 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v7 + 16));
    if ( v6 < 0 || (v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v7)(v7, a2, a3)) != 0 )
    {
      ATL::CComObjectCached<ATL::CComClassFactory>::`scalar deleting destructor'(v7);
    }
  }
  return (unsigned int)v6;
}
