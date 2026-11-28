/*
 * XREFs of ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x1804CA818
 * Callers:
 *     ?CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z @ 0x1804C3BE0 (-CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CFSTransferCache::_GetDacl(
        CFSTransferCache *this,
        const unsigned __int16 *a2,
        struct CFSTransferCache::SAclCache *a3)
{
  PSECURITY_DESCRIPTOR *ppSecurityDescriptor; // rsi
  int v6; // ebx
  PSECURITY_DESCRIPTOR v7; // rcx
  signed int NamedSecurityInfoW; // eax

  ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)((char *)a3 + 24);
  if ( !*((_QWORD *)a3 + 3) || StrCmpICW(*(LPCWSTR *)a3, a2) )
  {
    *((_QWORD *)a3 + 4) = 0LL;
    v7 = *ppSecurityDescriptor;
    *ppSecurityDescriptor = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3);
    *((_QWORD *)a3 + 1) = -1LL;
    *((_QWORD *)a3 + 2) = -1LL;
    v6 = SHStrDupW(a2, (LPWSTR *)a3);
    if ( v6 >= 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             a2,
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             (PACL *)a3 + 4,
                             0LL,
                             ppSecurityDescriptor);
      v6 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v6 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v6 < 0 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v6;
}
