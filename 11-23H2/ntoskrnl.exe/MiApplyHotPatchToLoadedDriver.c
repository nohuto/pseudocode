/*
 * XREFs of MiApplyHotPatchToLoadedDriver
 * Callers:
 *     MiApplyHotPatchToDriver
 * Callees:
 *     __security_check_cookie
 *     KeIsImageIATProtected
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiApplyDriverHotPatch
 *     MiAttachToSessionForBaseImage
 *     MiDereferenceSessionGlobal
 *     MiDetachSessionGlobal
 *     MiDriverLoadSucceeded
 *     MiEnumerateBasePatches
 *     MiFindEntryInImportList
 *     MiGenerateSystemImageNames
 *     MiGetPteAddress
 *     MiGetSystemRegionType
 *     MiMakeZeroedPageTables
 *     MiSectionControlArea
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     VslPrepareDriverForPatch
 */

__int64 __fastcall MiApplyHotPatchToLoadedDriver(unsigned __int64 a1, unsigned __int16 *a2, int a3)
{
  unsigned __int64 v3; // rbx
  __int64 *v7; // r15
  int v8; // r14d
  __int64 PteAddress; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v13; // ebx
  int v14; // esi
  __int64 v15; // rdx
  int v16; // ebx
  int SystemImage; // eax
  ULONG_PTR v18; // r10
  ULONG_PTR v19; // r10
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r10
  int v22; // ecx
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-69h] BYREF
  __int128 v24; // [rsp+48h] [rbp-61h] BYREF
  __int64 v25; // [rsp+58h] [rbp-51h]
  __int64 v26; // [rsp+60h] [rbp-49h] BYREF
  UNICODE_STRING v27; // [rsp+68h] [rbp-41h] BYREF
  UNICODE_STRING v28; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING v29; // [rsp+88h] [rbp-21h] BYREF
  _OWORD v30[3]; // [rsp+98h] [rbp-11h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v26 = 0LL;
  BugCheckParameter2 = 0LL;
  v25 = 0LL;
  v7 = 0LL;
  v27 = 0LL;
  v8 = 0;
  v29 = 0LL;
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  v24 = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
  {
    PteAddress = MiGetPteAddress(v3, *(unsigned int *)(a1 + 64));
    v11 = PteAddress + 8 * (((v10 >> 12) + ((v10 & 0xFFF) != 0) + 511LL) & 0xFFFFFFFFFFFFFE00uLL);
    if ( !(unsigned int)MiMakeZeroedPageTables(
                          v11,
                          v11 + 8 * (((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0) - 1LL),
                          0,
                          12) )
    {
      return 3221225626LL;
    }
  }
  v13 = 0x40000000;
  if ( (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 48)) == 1 )
  {
    v13 = 1073741825;
    KiStackAttachProcess((_KPROCESS *)*(&xmmword_140C69908 + 1), 0, (__int64)v30);
    v7 = MiAttachToSessionForBaseImage(a1);
  }
  v14 = v13 | 0x10000000;
  if ( !(unsigned int)KeIsImageIATProtected(a1) )
  {
    v14 = v13;
  }
  v16 = MiGenerateSystemImageNames(a2, 0LL, 0LL, &v27, &v29, &v28);
  if ( v16 >= 0 )
  {
    SystemImage = MmLoadSystemImageEx((_DWORD)a2, 0, 0, a3, v14, (__int64)&BugCheckParameter2, (__int64)&v26);
    v16 = SystemImage;
    if ( SystemImage != -1073741411 )
    {
      if ( SystemImage != -1073741554 )
      {
        if ( SystemImage < 0 )
        {
          goto LABEL_36;
        }
        v19 = BugCheckParameter2;
        v8 = 1;
        if ( (v14 & 1) == 0
          || _bittest((const signed __int32 *)(a1 + 104), 0x1Bu)
          && _bittest((const signed __int32 *)(BugCheckParameter2 + 104), 0x1Bu) )
        {
          if ( !(unsigned int)MiFindEntryInImportList(*(_QWORD *)(BugCheckParameter2 + 136), a1) )
          {
            v25 = 0LL;
            v24 = v19;
            MiEnumerateBasePatches(
              a1,
              (unsigned int (__fastcall *)(_QWORD *, __int64))MiFindMatchingPatch,
              (__int64)&v24);
            if ( *((_QWORD *)&v24 + 1) )
            {
              v16 = -1073740758;
            }
            else
            {
              v16 = VslPrepareDriverForPatch(*(_QWORD *)(a1 + 48));
              if ( v16 >= 0 )
              {
                v18 = BugCheckParameter2;
                goto LABEL_27;
              }
            }
LABEL_32:
            v19 = BugCheckParameter2;
            goto LABEL_33;
          }
          v16 = -1073740945;
        }
        else
        {
          v16 = -1073740620;
        }
LABEL_33:
        MiDriverLoadSucceeded(v19, *(_QWORD *)(v19 + 112), a2, (__int64)&v28, (__int64)&v27, 1);
LABEL_34:
        if ( v8 )
        {
          MmUnloadSystemImage(BugCheckParameter2);
        }
        goto LABEL_36;
      }
      v18 = BugCheckParameter2;
      if ( (*(_DWORD *)(BugCheckParameter2 + 196) & 0x20) != 0 )
      {
        if ( *(_QWORD *)(BugCheckParameter2 + 280) != a1 )
        {
          v16 = -1073741791;
          goto LABEL_36;
        }
        if ( !*(_QWORD *)(BugCheckParameter2 + 112) )
        {
          v16 = -1073740758;
          goto LABEL_36;
        }
LABEL_27:
        v20 = MiSectionControlArea(*(_QWORD *)(v18 + 112));
        v16 = MiApplyDriverHotPatch(v21, a1, v20, v14);
        v22 = v8;
        if ( v16 >= 0 )
        {
          if ( (MiFlags & 0x40000) != 0 )
          {
            *(_DWORD *)(BugCheckParameter2 + 104) |= 0x2100u;
          }
          v8 = 0;
        }
        if ( !v22 )
        {
          goto LABEL_34;
        }
        goto LABEL_32;
      }
    }
  }
LABEL_36:
  if ( v7 )
  {
    MiDetachSessionGlobal((_DWORD *)&xmmword_140C69918 + 2, v15);
    MiDereferenceSessionGlobal(v7);
    KiUnstackDetachProcess((__int64 *)v30, 0);
  }
  return (unsigned int)v16;
}
