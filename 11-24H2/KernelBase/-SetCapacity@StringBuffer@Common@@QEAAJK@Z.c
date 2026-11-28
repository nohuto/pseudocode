/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E540
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9C0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE70 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E750 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA80 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180050630 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180080310 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE840 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800AEA90 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800E1900 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 * Callees:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4C0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(Common::StringBuffer *this, unsigned int a2)
{
  int v2; // r14d
  __int64 v3; // rbx
  unsigned int v5; // eax
  unsigned int v6; // esi
  void *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebp
  _WORD *v10; // rcx
  unsigned int v11; // eax
  void *v13; // rcx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v16; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070503LL,
      v14);
    return 2147943683LL;
  }
  else
  {
    if ( !a2 )
    {
      v13 = (void *)*((_QWORD *)this + 1);
      if ( v13 )
      {
        Common::GlobalHeap::Free(v13);
        *((_QWORD *)this + 1) = 0LL;
        *(_DWORD *)this = 0;
      }
      *((_DWORD *)this + 4) = 0;
      return 0LL;
    }
    v5 = *((_DWORD *)this + 4);
    v6 = a2 + 1;
    if ( a2 + 1 == v5 )
      return 0LL;
    v7 = (void *)*((_QWORD *)this + 1);
    v16 = 0LL;
    v8 = CommonHeapReAllocDefault(v7, 2LL * v5, 2LL * v6, &v16);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = v16;
      v11 = *(_DWORD *)this;
      *((_QWORD *)this + 1) = v16;
      *((_DWORD *)this + 4) = v6;
      if ( v11 > (unsigned int)v3 )
      {
        *(_DWORD *)this = v3;
        v10[v3] = 0;
      }
      else if ( v11 < (unsigned int)v3 && !v11 )
      {
        *v10 = 0;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F3,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v8,
      v2);
    return v9;
  }
}
