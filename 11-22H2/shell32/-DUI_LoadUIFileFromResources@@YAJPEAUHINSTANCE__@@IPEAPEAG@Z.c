/*
 * XREFs of ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180036908
 * Callers:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180035730 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800358B0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x18003666C (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_LoadUIFileFromResources(HINSTANCE hModule, unsigned __int16 a2, unsigned __int16 **a3)
{
  HRSRC ResourceW; // rax
  HRSRC v6; // rsi
  HGLOBAL Resource; // rax
  const CHAR *v8; // rdi
  DWORD v9; // eax
  unsigned int v10; // esi
  SIZE_T v11; // rax
  unsigned __int16 *v12; // rax
  unsigned int v13; // ebx
  signed int LastError; // eax

  *a3 = 0LL;
  ResourceW = FindResourceW(hModule, (LPCWSTR)a2, L"UIFILE");
  v6 = ResourceW;
  if ( ResourceW
    && (Resource = LoadResource(hModule, ResourceW)) != 0LL
    && (v8 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v9 = SizeofResource(hModule, v6);
    *a3 = 0LL;
    v10 = v9 + 1;
    v11 = 2LL * (v9 + 1);
    if ( is_mul_ok(v10, 2uLL) )
    {
      v12 = (unsigned __int16 *)LocalAlloc(0x40u, v11);
      *a3 = v12;
      v13 = v12 == 0LL ? 0x8007000E : 0;
      if ( v12 )
        SHAnsiToUnicode(v8, v12, v10);
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v13;
}
