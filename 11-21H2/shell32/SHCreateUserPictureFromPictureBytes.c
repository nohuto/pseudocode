/*
 * XREFs of SHCreateUserPictureFromPictureBytes @ 0x18058FDD0
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18031BB98 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     SHSetUserPictureBytes @ 0x180590634 (SHSetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18058E7EC (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18058E820 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18058EEC0 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHCreateUserPictureFromPictureBytes(
        char *a1,
        const void *a2,
        unsigned int a3,
        char *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  size_t v6; // r13
  char *v8; // rbp
  int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // r14
  void *v12; // rcx
  __int64 v13; // r9
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  SIZE_T v17; // r12
  _DWORD *v18; // rsi
  unsigned __int64 v19; // rbx
  struct _USER_PICTURE_ELEMENT *v20; // rax
  struct _USER_PICTURE_ELEMENT *v21; // r11
  struct _USER_PICTURE_ELEMENT *v22; // rax
  unsigned int v24; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)v9;
  if ( !a1 )
    v8 = (char *)L"bmp";
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)&v8[2 * v10] );
  v11 = 2LL * (unsigned int)(v10 + 1);
  if ( v11 > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v24 = 8;
  v9 = AddUserPictureElementSize(a3, &v24);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = AddUserPictureElementSize(v11, &v24);
  if ( v9 < 0 )
    return (unsigned int)v9;
  LODWORD(v15) = 0;
  if ( a4 && *(_WORD *)a4 )
  {
    do
      ++v13;
    while ( *(_WORD *)&a4[2 * v13] );
    v15 = 2LL * (unsigned int)(v13 + 1);
    if ( v15 <= v14 )
    {
      LODWORD(hMem[0]) = 0;
      v9 = AddUserPictureElementSize(v15, (unsigned int *)hMem);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v16 = LODWORD(hMem[0]) + v24;
      goto LABEL_17;
    }
    return (unsigned int)-2147024362;
  }
  v16 = v24;
LABEL_17:
  hMem[0] = 0LL;
  v17 = (v16 + 3) & 0xFFFFFFFC;
  v9 = CTLocalAllocPolicy::Alloc(v12, 64, v17, hMem);
  if ( v9 >= 0 )
  {
    v18 = hMem[0];
    *(_DWORD *)hMem[0] = 1;
    v19 = ((unsigned __int64)v18 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
    v18[1] = 2;
    *(_DWORD *)v19 = 1;
    memcpy_0((void *)(v19 + 8), a2, v6);
    *(_DWORD *)(v19 + 4) = (v6 + 3) & 0xFFFFFFFC;
    v20 = NEXT_USER_PICTURE_ELEMENT((struct _USER_PICTURE_ELEMENT *)v19);
    *(_DWORD *)v20 = 0;
    *((_DWORD *)v20 + 1) = (v11 + 3) & 0xFFFFFFFC;
    v9 = StringCbCopyW((char *)v20 + 8, (unsigned int)v11, v8);
    if ( v9 >= 0 )
    {
      if ( !(_DWORD)v15
        || (++v18[1],
            v22 = NEXT_USER_PICTURE_ELEMENT(v21),
            *((_DWORD *)v22 + 1) = (v15 + 3) & 0xFFFFFFFC,
            *(_DWORD *)v22 = 2,
            v9 = StringCbCopyW((char *)v22 + 8, (unsigned int)v15, a4),
            v9 >= 0) )
      {
        *a5 = v18;
        v18 = 0LL;
        *a6 = v17;
      }
    }
    LocalFree(v18);
  }
  return (unsigned int)v9;
}
