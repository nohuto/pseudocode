/*
 * XREFs of ?InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperationsConsumer@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callees:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall PrivilegedOperationsService::InitializePrivilegedOperationsForIam(
        PrivilegedOperationsService *this,
        struct IPrivilegedOperationsConsumer *a2)
{
  struct PrivilegedOperationsService *v2; // r14
  __int64 *v4; // rdi
  CCriticalFailureHandler *v5; // rcx
  int v6; // ebx
  int v8; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v9[3]; // [rsp+34h] [rbp-45h] BYREF
  _OWORD v10[7]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = PrivilegedOperationsService::s_this;
  v4 = (__int64 *)v10;
  v10[0] = GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8;
  v10[1] = GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
  v10[2] = GUID_3dc37409_1289_4110_adb6_a03083c66a7d;
  v10[3] = GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9;
  v10[4] = GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
  v10[5] = GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v10[6] = GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b;
  while ( 1 )
  {
    v6 = PrivilegedOperationsServiceBase<CPrivilegedDesktopOperations,CPrivilegedPresentationOperations,CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations,PrivilegedWindowingOperations>::PublishPrivilegedOperations(
           (__int64)v2 + 168,
           (const char *)a2,
           v4);
    v8 = v6;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", v9) < 0 )
      {
LABEL_7:
        CRVPrivate::cfhImmersiveShellStartup = 1;
        goto LABEL_3;
      }
      switch ( v9[0] )
      {
        case 2u:
          v6 = -2023406815;
          break;
        case 3u:
          v6 = -2023406814;
          break;
        case 4u:
          v6 = -2147418094;
          break;
        case 5u:
          v6 = -2147022986;
          break;
        default:
          goto LABEL_7;
      }
      v8 = v6;
      goto LABEL_7;
    }
LABEL_3:
    if ( v6 < 0 )
    {
      if ( v6 != -2147024882 && v6 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v5,
          &v8,
          L"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
          815);
        v6 = v8;
      }
      if ( v6 < 0 )
      {
        break;
      }
    }
    v4 += 2;
    if ( v4 == &v11 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    815LL,
    (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
