/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x1802BB620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x1802A1DD0 (DeleteItemsInDataObject.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeleteItemsThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v9[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_DefCM_DeleteItemsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v9[0] = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v9);
      CoGetInterfaceAndReleaseStream(*(LPSTREAM *)(a1 + 8), &GUID_00000000_0000_0000_c000_000000000046, v9);
      v4 = (IUnknown *)v9[0];
    }
    DeleteItemsInDataObject(*(HWND *)(a1 + 16), *(_DWORD *)(a1 + 24), v4, (struct IDataObject *)ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v9);
  }
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_DefCM_DeleteItemsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
