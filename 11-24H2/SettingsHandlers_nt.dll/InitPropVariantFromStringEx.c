/*
 * XREFs of InitPropVariantFromStringEx
 * Callers:
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z
 * Callees:
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InitPropVariantFromStringEx(__int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  int v5; // ebx
  IStream *v6; // rax
  __int64 v7; // rcx
  IStream *v8; // rsi

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v5 = -2147024809;
  if ( *a1 )
  {
    v6 = SHCreateMemStream(0LL, 0x400u);
    v8 = v6;
    if ( v6 )
    {
      v5 = TextToBinary(v7, a1, v6);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, GUID *, ULONG *))v8->lpVtbl->QueryInterface)(
               v8,
               &GUID_0000000c_0000_0000_c000_000000000046,
               &a3->ulVal);
      }
      ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
      if ( v5 >= 0 )
      {
        a3->vt = 66;
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  return (unsigned int)v5;
}
