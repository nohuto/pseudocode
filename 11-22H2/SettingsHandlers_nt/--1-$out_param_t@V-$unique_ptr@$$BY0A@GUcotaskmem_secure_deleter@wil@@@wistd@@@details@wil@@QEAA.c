/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18006C008
 * Callers:
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C5CC (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x18006B2E8 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>(
        __int64 a1)
{
  void *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>((IMalloc *)a1, v1);
  }
}
