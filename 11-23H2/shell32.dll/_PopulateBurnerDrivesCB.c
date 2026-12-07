/*
 * XREFs of ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     AddCbxItemToComboBoxCallback
 */

__int64 __fastcall _PopulateBurnerDrivesCB(LPCITEMIDLIST pidl, HWND *a2)
{
  __int64 result; // rax
  __int64 v4; // r9
  unsigned int (__fastcall *v5)(__int64, __int64, __int64); // r8
  HWND v6; // rcx
  _BYTE v7[556]; // [rsp+20h] [rbp-258h] BYREF
  int v8; // [rsp+24Ch] [rbp-2Ch]

  result = _MakeBurnerDrivesCbxItem((struct CBXITEM *)v7, pidl);
  if ( !(_DWORD)result )
  {
    v4 = (__int64)a2[2];
    v5 = (unsigned int (__fastcall *)(__int64, __int64, __int64))a2[1];
    v6 = *a2;
    v8 = 17;
    return AddCbxItemToComboBoxCallback(v6, (__int64)v7, v5, v4);
  }
  return result;
}
