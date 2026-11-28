/*
 * XREFs of ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18063CAFC
 * Callers:
 *     SHCreateUserPictureFromPictureBytes @ 0x18063E098 (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18063CAC8 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

struct _USER_PICTURE_ELEMENT *__fastcall NEXT_USER_PICTURE_ELEMENT(struct _USER_PICTURE_ELEMENT *a1)
{
  int v1; // ecx
  __int64 v2; // r9
  __int64 v3; // r10
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 1);
  v5 = 0;
  if ( (int)AddUserPictureElementSize(v1, &v5) >= 0 )
    return (struct _USER_PICTURE_ELEMENT *)((v3 + v5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
  return (struct _USER_PICTURE_ELEMENT *)v2;
}
