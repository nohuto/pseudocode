/*
 * XREFs of ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x1804094C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180409520 (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180409EA0 (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::EjectByPath(CElevatableDiscImageMount *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *ExtensionW; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v6 = 0;
    ExtensionW = PathFindExtensionW(a2);
    if ( (int)GetTypeFromExtension(ExtensionW, (enum DISC_IMAGE_TYPE_FLAGS *)&v6) >= 0 )
      EjectDiscImage(a2, v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
