/*
 * XREFs of ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callers:
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall BmlGetPathModalityForAdapter(__int64 a1, const struct _LUID *a2, char a3, int a4, int a5)
{
  struct DXGADAPTER *v9; // rdi
  int PathModalityForAdapterWithCoreAccessHeld; // ebx
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+30h] [rbp-E8h] BYREF
  struct DXGADAPTER *v20[3]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v21[144]; // [rsp+50h] [rbp-C8h] BYREF

  v20[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v20, a2) )
  {
    v9 = v20[0];
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, v20[0], 0LL);
    PathModalityForAdapterWithCoreAccessHeld = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v21, 0LL);
    if ( PathModalityForAdapterWithCoreAccessHeld >= 0 )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
      if ( (unsigned int)PsGetCurrentProcessSessionId(v13) == ServerSiloServiceSessionId )
      {
        goto LABEL_8;
      }
      v19 = 0LL;
      Current = DXGPROCESS::GetCurrent(v15, v14);
      if ( Current )
      {
        v17 = *((_QWORD *)Current + 11);
        if ( v17 )
        {
          (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v17 + 224))(0LL, &v19, 0LL);
        }
      }
      if ( v19 == *(_QWORD *)((char *)v9 + 4636) )
      {
LABEL_8:
        PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                     a1,
                                                     (__int64)v9,
                                                     a3,
                                                     a4,
                                                     a5,
                                                     0LL);
      }
      else
      {
        WdLogSingleEntry2(2LL, a2->HighPart, a2->LowPart);
        PathModalityForAdapterWithCoreAccessHeld = -1071775742;
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
  }
  else
  {
    PathModalityForAdapterWithCoreAccessHeld = -1073741810;
  }
  DXGADAPTER_REFERENCE::Assign(v20, 0LL);
  return (unsigned int)PathModalityForAdapterWithCoreAccessHeld;
}
