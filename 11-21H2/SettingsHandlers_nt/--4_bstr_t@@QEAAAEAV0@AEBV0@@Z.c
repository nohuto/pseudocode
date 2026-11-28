/*
 * XREFs of ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18016A300
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016A9D0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall _bstr_t::operator=(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rcx

  if ( *(_QWORD *)a2 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 16LL));
  v3 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty + 16LL),
           0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)v3 )
      {
        SysFreeString(*(BSTR *)v3);
        *(_QWORD *)v3 = 0LL;
      }
      v4 = *(void **)(v3 + 8);
      if ( v4 )
      {
        operator delete[](v4);
        *(_QWORD *)(v3 + 8) = 0LL;
      }
      operator delete((void *)v3);
    }
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = 0LL;
  }
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = *(_QWORD *)a2;
  return &SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
}
