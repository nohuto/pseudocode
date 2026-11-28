/*
 * XREFs of ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x18058BE34
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180587C6C (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180587D00 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18058805C (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1805880EC (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
        CIndividualConflictFastDataHelper *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  void *v8; // rbx
  __int64 v9; // r14
  int v10; // edi
  __int64 (__fastcall *v11)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, void **); // rdi
  unsigned __int16 *v12; // rcx
  void *v14; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0LL;
  *a5 = 0LL;
  v9 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v14 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, void **))(*(_QWORD *)v9 + 64LL);
    CoTaskMemFree(0LL);
    v10 = v11(v9, a2, a3, a4, &v14);
    if ( v10 < 0 )
    {
      v8 = v14;
    }
    else
    {
      v12 = (unsigned __int16 *)v14;
      v14 = 0LL;
      *a5 = v12;
    }
    CoTaskMemFree(v8);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v10;
}
