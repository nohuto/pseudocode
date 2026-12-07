/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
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
        {
          break;
        }
        if ( !StrCmpICW(v3, (&off_180710D50)[2 * v4]) )
        {
          v5 = *((_DWORD *)&off_180710D50 + 4 * v4 + 2);
        }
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
