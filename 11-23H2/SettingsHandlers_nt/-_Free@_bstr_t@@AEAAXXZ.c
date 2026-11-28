/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ @ 0x18019CD20
 * Callers:
 *     ??1_bstr_t@@QEAA@XZ @ 0x18019C2D8 (--1_bstr_t@@QEAA@XZ.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18019C2E4 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019C760 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18019E710 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x18027BE00 (_dynamic_atexit_destructor_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--_stringPro.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000CE9C (--_V@YAXPEAX@Z.c)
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
