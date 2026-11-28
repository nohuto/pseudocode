/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x180234240
 * Callers:
 *     SystemSettings::DataModel::SetLocationSyncProc @ 0x180235890 (SystemSettings--DataModel--SetLocationSyncProc.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // ebx
  int v9; // ebx
  const unsigned __int16 *v10; // r8
  int v12; // [rsp+20h] [rbp-258h]
  int v13; // [rsp+28h] [rbp-250h]
  wchar_t Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = (int)a3;
  memset_0(Buffer, 0, 0x20AuLL);
  v13 = a4;
  v12 = v6;
  v9 = StringCchPrintfW(Buffer, 261LL, L"%s %u %u %u %u", L"SetFindMyDevice", v12, v13, a5, a6);
  if ( v9 >= 0 )
    SystemSettings::DataModel::ExecuteAdminFlowWait(this, (__int64)Buffer, v10);
  return (unsigned int)v9;
}
