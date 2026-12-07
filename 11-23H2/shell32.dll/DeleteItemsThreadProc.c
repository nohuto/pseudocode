/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     DeleteItemsInDataObject
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeleteItemsThreadProc(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  IUnknown *Ptr; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_DefCM_DeleteItemsThread_Start, a3, 1u, &v9);
  }
  Ptr = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)lpThreadParameter, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v9.Ptr = 0LL;
    if ( *(_QWORD *)(lpThreadParameter + 8) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      CoGetInterfaceAndReleaseStream(
        *(LPSTREAM *)(lpThreadParameter + 8),
        &GUID_00000000_0000_0000_c000_000000000046,
        (LPVOID *)&v9);
      Ptr = (IUnknown *)v9.Ptr;
    }
    DeleteItemsInDataObject(
      *(HWND *)(lpThreadParameter + 16),
      *(_DWORD *)(lpThreadParameter + 24),
      Ptr,
      (struct IDataObject *)ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  LocalFree((HLOCAL)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_DefCM_DeleteItemsThread_Stop, v6, 1u, &v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
