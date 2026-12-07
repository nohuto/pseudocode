/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CSearchHistoryString@@QEAA@XZ
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSearchHistoryStoreEntryTask::InternalResumeRT(CSearchHistoryStoreEntryTask *this)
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
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  v13 = 0;
  String = CSearchHistoryString::FromQueryString(
             (CSearchHistoryString *)&v12,
             *((const unsigned __int16 **)this + 13),
             *((const unsigned __int16 **)this + 12));
  if ( String >= 0 )
  {
    v9 = 0LL;
    String = CreateMruList(
               *((const unsigned __int16 **)this + 13),
               *((CallerIdentity **)this + 9),
               *((const unsigned __int16 **)this + 10),
               *((void ***)this + 11),
               v7,
               &v9);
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
        {
          McGenEventWrite_EtwEventWriteTransfer(v4, &TypeAhead_SearchHistoryStore_Stop, v5, 1u, &v14);
        }
      }
      CoTaskMemFree(v3);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v12);
  return (unsigned int)String;
}
