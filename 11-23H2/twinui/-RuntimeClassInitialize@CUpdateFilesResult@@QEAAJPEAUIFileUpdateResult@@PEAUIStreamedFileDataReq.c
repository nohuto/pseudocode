/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18032D0E0
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180328244 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        struct IFileUpdateResult *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rcx
  __int64 (__fastcall *v8)(struct IFileUpdateResult *, _QWORD *); // rbp
  int v9; // ebp
  __int64 v10; // rcx
  void (__fastcall *v11)(struct IFileUpdateResult *, char *); // rsi
  int v13; // [rsp+40h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v14; // [rsp+48h] [rbp+10h] BYREF

  v3 = (_QWORD *)((char *)this + 56);
  v6 = *((_QWORD *)this + 7);
  v8 = *(__int64 (__fastcall **)(struct IFileUpdateResult *, _QWORD *))(*(_QWORD *)a2 + 24LL);
  if ( v6 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v9 = v8(a2, v3);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v13);
    if ( v9 >= 0 )
    {
      if ( *((struct IStreamedFileDataRequestedCallback **)this + 9) != a3 )
      {
        v14 = a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
        v14 = (struct IStreamedFileDataRequestedCallback *)*((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      *((_DWORD *)this + 20) = v13;
      v10 = *((_QWORD *)this + 8);
      v11 = *(void (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 32LL);
      if ( v10 )
      {
        *((_QWORD *)this + 8) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11(a2, (char *)this + 64);
    }
  }
  return (unsigned int)v9;
}
