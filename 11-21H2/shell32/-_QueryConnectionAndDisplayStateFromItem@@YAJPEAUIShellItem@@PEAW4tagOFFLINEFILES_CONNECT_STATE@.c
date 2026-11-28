/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BC0CC
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x1802B9F2C (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1802BA484 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BBE5C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z @ 0x1802562C4 (-CreateInstance@-$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180256794 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x18025A490 (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x18025AFC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802B27DC (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _QueryConnectionAndDisplayStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3,
        int *a4)
{
  int Instance; // ebx
  void *v8; // r14
  int v9; // esi
  volatile signed __int32 *v10; // rdi
  LPVOID pv; // [rsp+20h] [rbp-79h] BYREF
  void *v13; // [rsp+28h] [rbp-71h] BYREF
  void **v14; // [rsp+30h] [rbp-69h] BYREF
  __int64 v15; // [rsp+38h] [rbp-61h]
  LPVOID v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  __m128i si128; // [rsp+50h] [rbp-49h]
  _DWORD v19[8]; // [rsp+60h] [rbp-39h]
  _QWORD v20[3]; // [rsp+80h] [rbp-19h] BYREF
  int v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+9Ch] [rbp+3h]

  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  *a4 = 0;
  Instance = ConvertItemToUNCPath(a1, (char **)&pv);
  if ( Instance >= 0 )
  {
    v20[0] = &CCscComTaskContext::`vftable';
    v20[1] = 0LL;
    v20[2] = 0LL;
    v21 = 0;
    v22 = -1;
    Instance = CComTaskThread<CCscComTaskContext>::CreateInstance((__int64)v20, (__int64 *)&v13);
    v8 = pv;
    if ( Instance >= 0 )
    {
      v15 = 0LL;
      v14 = &CQueryCscPropertyInfoTask::`vftable';
      v16 = pv;
      v17 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)&v19[3] = 0LL;
      v9 = 1;
      v19[5] = 1;
      v10 = (volatile signed __int32 *)v13;
      Instance = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v13, (__int64)&v14);
      if ( Instance >= 0 )
      {
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        Instance = v15;
        if ( (int)v15 < 0 || !HIDWORD(v17) && !*(_QWORD *)&v19[1] )
          v9 = 0;
        *a4 = v9;
      }
      CComTaskThread<CCscComTaskContext>::TerminateThread((__int64)v10);
      CComTaskThread<CCscComTaskContext>::Release(v10);
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)Instance;
}
