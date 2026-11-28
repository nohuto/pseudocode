/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x180639E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180633F98 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1806386F8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x180638804 (-GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x180638F40 (--1CSearchHistoryString@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSearchHistoryStoreEntryTask::InternalResumeRT(const unsigned __int16 **this)
{
  int String; // edi
  void *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  HKEY v7; // [rsp+20h] [rbp-60h]
  unsigned int v8; // [rsp+30h] [rbp-50h] BYREF
  void *v9; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+60h] [rbp-20h]
  _BYTE v14[16]; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  v13 = 0;
  String = CSearchHistoryString::FromQueryString((CSearchHistoryString *)&v12, this[13], this[12]);
  if ( String >= 0 )
  {
    v9 = 0LL;
    String = CreateMruList(this[13], this[9], this[10], this[11], v7, &v9);
    if ( String >= 0 )
    {
      pv = 0LL;
      String = CSearchHistoryString::GenerateStoreEntry((const void **)&v12, (unsigned __int8 **)&pv, &v8);
      v3 = pv;
      if ( String >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v9 + 48LL))(v9, pv, v8, &v10) < 0
          || (String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v10), String >= 0) )
        {
          String = (*(__int64 (__fastcall **)(void *, void *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v3, v8, 0LL);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v4,
            &TypeAhead_SearchHistoryStore_Stop,
            v5,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v14);
      }
      CoTaskMemFree(v3);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v12);
  return (unsigned int)String;
}
