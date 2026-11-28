/*
 * XREFs of ??1?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAA@XZ @ 0x180150E5C
 * Callers:
 *     ExtensionProgIdExists @ 0x1801553B0 (ExtensionProgIdExists.c)
 *     GetPackageFamilyNameFromProgId @ 0x180155FF0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>(
        __int64 a1)
{
  void *v1; // rax
  void *v3; // rcx
  unsigned __int64 i; // rdi

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void **)a1;
    if ( *(_BYTE *)(a1 + 24) )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); v1 = v3 )
      {
        v3 = v1;
        if ( *((_QWORD *)v1 + i) )
        {
          Common::GlobalHeap::Free(*((PVOID *)v1 + i));
          v3 = *(void **)a1;
        }
        ++i;
      }
    }
    Common::GlobalHeap::Free(v3);
  }
}
