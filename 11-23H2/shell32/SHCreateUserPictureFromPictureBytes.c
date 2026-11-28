/*
 * XREFs of SHCreateUserPictureFromPictureBytes @ 0x18063E098
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1803920EC (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     SHSetUserPictureBytes @ 0x18063E8F0 (SHSetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18063CAC8 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18063CAFC (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18063D188 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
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
  int v11; // r9d
  void *v12; // rcx
  unsigned int v13; // r9d
  __int64 v14; // r10
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rdi
  unsigned int v17; // r15d
  unsigned int v18; // eax
  SIZE_T v19; // r12
  _DWORD *v20; // rsi
  unsigned __int64 v21; // rbx
  struct _USER_PICTURE_ELEMENT *v22; // rax
  struct _USER_PICTURE_ELEMENT *v23; // r11
  struct _USER_PICTURE_ELEMENT *v24; // rax
  unsigned int v26; // [rsp+20h] [rbp-38h] BYREF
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
  if ( 2 * (unsigned __int64)(unsigned int)(v10 + 1) > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v26 = 8;
  v9 = AddUserPictureElementSize(a3, &v26);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = AddUserPictureElementSize(v11, &v26);
  if ( v9 < 0 )
    return (unsigned int)v9;
  LODWORD(v16) = 0;
  v17 = v13;
  if ( a4 && *(_WORD *)a4 )
  {
    do
      ++v14;
    while ( *(_WORD *)&a4[2 * v14] );
    v16 = 2LL * (unsigned int)(v14 + 1);
    if ( v16 <= v15 )
    {
      LODWORD(hMem[0]) = 0;
      v9 = AddUserPictureElementSize(v16, (unsigned int *)hMem);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v18 = LODWORD(hMem[0]) + v26;
      goto LABEL_17;
    }
    return (unsigned int)-2147024362;
  }
  v18 = v26;
LABEL_17:
  hMem[0] = 0LL;
  v19 = (v18 + 3) & 0xFFFFFFFC;
  v9 = CTLocalAllocPolicy::Alloc(v12, 64, v19, hMem);
  if ( v9 >= 0 )
  {
    v20 = hMem[0];
    *(_DWORD *)hMem[0] = 1;
    v21 = ((unsigned __int64)v20 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
    v20[1] = 2;
    *(_DWORD *)v21 = 1;
    memcpy_0((void *)(v21 + 8), a2, v6);
    *(_DWORD *)(v21 + 4) = (v6 + 3) & 0xFFFFFFFC;
    v22 = NEXT_USER_PICTURE_ELEMENT((struct _USER_PICTURE_ELEMENT *)v21);
    *(_DWORD *)v22 = 0;
    *((_DWORD *)v22 + 1) = (v17 + 3) & 0xFFFFFFFC;
    v9 = StringCbCopyW((char *)v22 + 8, v17, v8);
    if ( v9 >= 0 )
    {
      if ( !(_DWORD)v16
        || (++v20[1],
            v24 = NEXT_USER_PICTURE_ELEMENT(v23),
            *((_DWORD *)v24 + 1) = (v16 + 3) & 0xFFFFFFFC,
            *(_DWORD *)v24 = 2,
            v9 = StringCbCopyW((char *)v24 + 8, (unsigned int)v16, a4),
            v9 >= 0) )
      {
        *a5 = v20;
        v20 = 0LL;
        *a6 = v19;
      }
    }
    LocalFree(v20);
  }
  return (unsigned int)v9;
}
