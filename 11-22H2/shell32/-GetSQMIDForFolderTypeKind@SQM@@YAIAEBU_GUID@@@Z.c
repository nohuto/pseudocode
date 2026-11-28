/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180650B5C
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18039DAE4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18039DBDC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180033A20 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SQM::GetSQMIDForFolderTypeKind(struct _GUID *this, const struct _GUID *a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rbp
  unsigned int v4; // edi
  int v5; // esi
  struct _GUID pszPath; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = -1;
  pszPath = *this;
  if ( (int)_GetOrCreateFolderTypeDescription(&pszPath, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v8 + 48LL))(v8, &pszPath) >= 0 )
    {
      PathRemoveExtensionW(*(LPWSTR *)&pszPath.Data1);
      v3 = *(const WCHAR **)&pszPath.Data1;
      v4 = 0;
      v5 = -1;
      do
      {
        if ( v4 >= 9 )
          break;
        if ( !StrCmpICW(v3, (&off_180710B70)[2 * v4]) )
          v5 = *((_DWORD *)&off_180710B70 + 4 * v4 + 2);
        ++v4;
      }
      while ( v5 == -1 );
      v2 = v5;
      CoTaskMemFree(*(LPVOID *)&pszPath.Data1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
