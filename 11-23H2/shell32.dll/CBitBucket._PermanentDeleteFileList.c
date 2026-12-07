/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHCreateItemFromParsingName
 */

void __fastcall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rax
  HCURSOR v7; // rsi
  const struct _GUID *v8; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-49h] BYREF
  void *v10; // [rsp+28h] [rbp-41h] BYREF
  _DWORD v11[5]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v12; // [rsp+44h] [rbp-25h]
  int v13; // [rsp+5Ch] [rbp-Dh]
  void *ppv[8]; // [rsp+60h] [rbp-9h] BYREF
  int v15; // [rsp+A0h] [rbp+37h] BYREF
  _BYTE v16[4]; // [rsp+A4h] [rbp+3Bh] BYREF

  if ( (int)CBitBucket::_DataObjToRecycleItems(this, a3, (unsigned __int16 **)&pszPath, (unsigned int *)&v10) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    v15 = 1;
    v7 = v6;
    memset_0(v11, 0, 0x68uLL);
    v11[0] = 104;
    v11[3] = 5;
    v13 = (int)v10;
    ppv[5] = a2;
    v12 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
    if ( (_DWORD)v10 == 1
      && SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      LODWORD(v10) = 0;
      v12 = STCONFIRM_PERMANENTDELETE_STREAM;
      (*(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 541065216LL, &v10);
      if ( ((unsigned int)v10 & 0x20400000) == 0x20000000 )
      {
        v12 = STCONFIRM_PERMANENTDELETE_STORAGE;
      }
    }
    if ( (int)STORAGE_SHConfirmOperation((__int64)v11, (__int64)&v15, (__int64)v16) >= 0
      && (!v15 || (unsigned int)(v15 - 2) <= 1)
      && (int)SHCreateFileOperation(a2, 0x4000110u, v8, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, void *))(**((_QWORD **)this + 18) + 72LL))(
             *((_QWORD *)this + 18),
             pszPath,
             v10) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 168LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    SafeRelease<IShellItem>((__int64 *)ppv);
    SetCursor(v7);
    LocalFree((HLOCAL)pszPath);
  }
}
