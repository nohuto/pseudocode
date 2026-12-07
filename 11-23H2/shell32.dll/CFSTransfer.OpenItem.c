/*
 * XREFs of ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z
 *     ?ShouldProceedWithOperation@@YAHJ@Z
 */

__int64 __fastcall CFSTransfer::OpenItem(CFSTransfer *this, IUnknown *a2, unsigned int a3, struct _GUID *a4, void **a5)
{
  void **v5; // r15
  CFSTransfer *v6; // rbp
  int inited; // ebx
  const unsigned __int16 **v11; // rsi
  void *v13; // [rsp+80h] [rbp+8h] BYREF

  v5 = a5;
  v6 = (CFSTransfer *)((char *)this - 8);
  *a5 = 0LL;
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 2, a3);
  if ( inited >= 0 )
  {
    v11 = (const unsigned __int16 **)((char *)this + 208);
    if ( (*((_DWORD *)this + 54) & 0x4000) == 0 || (inited = CFSTransfer::_CheckDecryptionUI(v6, *v11), inited >= 0) )
    {
      inited = CFSTransfer::_OpenFileWithRetry(
                 v6,
                 *v11,
                 ((*((_DWORD *)this + 54) & 0x10) << 21) | (*((_BYTE *)this + 232) != 0 ? 136314880 : 0x8000000),
                 &v13,
                 (enum FSITEMRESOURCEFLAGS *)&a5);
      if ( ShouldProceedWithOperation(inited) && v13 != (void *)-1LL )
      {
        inited = CFSItemResources_CreateInstance(
                   (char *)*v11,
                   v13,
                   *((struct IShellItem **)this + 25),
                   a3,
                   *((_DWORD *)this + 54),
                   (int)a5,
                   *((_QWORD *)this + 28),
                   0,
                   a4,
                   v5);
      }
      SafeCloseFileHandle(&v13);
    }
  }
  CFSTransfer::_ClearTransferInfo(v6);
  return (unsigned int)inited;
}
