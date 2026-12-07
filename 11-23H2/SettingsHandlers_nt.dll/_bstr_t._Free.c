/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ
 * Callers:
 *     ??1_bstr_t@@QEAA@XZ
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall _bstr_t::_Free(_bstr_t *this)
{
  __int64 v2; // rbx
  void *v3; // rcx

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)v2 )
      {
        SysFreeString(*(BSTR *)v2);
        *(_QWORD *)v2 = 0LL;
      }
      v3 = *(void **)(v2 + 8);
      if ( v3 )
      {
        operator delete[](v3);
        *(_QWORD *)(v2 + 8) = 0LL;
      }
      operator delete((void *)v2);
    }
    *(_QWORD *)this = 0LL;
  }
}
