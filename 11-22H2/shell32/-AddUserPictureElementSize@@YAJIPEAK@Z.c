/*
 * XREFs of ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18063D518
 * Callers:
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18063D54C (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18063E028 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x18063EAE8 (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddUserPictureElementSize(int a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  __int64 result; // rax

  v2 = *a2;
  v3 = a1 + 8;
  if ( v3 < 8 )
  {
    result = 2147942934LL;
    v5 = -1;
  }
  else
  {
    v4 = v3 + v2;
    v5 = -1;
    if ( v4 >= v2 )
      v5 = v4;
    result = v4 < v2 ? 0x80070216 : 0;
  }
  *a2 = v5;
  return result;
}
