/*
 * XREFs of ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DDE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHRegSubKeyExistsW @ 0x1801DFE9A (SHRegSubKeyExistsW.c)
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1803C306C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1806466C8 (INamedPropertyStore_GetString.c)
 */

__int64 __fastcall TaskCondEval_RegkeyExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx
  int String; // edi
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  HKEY v7; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  String = INamedPropertyStore_GetString(a1, L"Regkey", &pv);
  if ( String >= 0 )
  {
    if ( GetRegkey((PCNZWCH)pv, &v7, (const unsigned __int16 **)&v6) )
      v3 = SHRegSubKeyExistsW(v7, v6) != 0;
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)String;
}
