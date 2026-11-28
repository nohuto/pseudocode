/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180335E40
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180330FE8 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        struct IFileUpdateResult *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  __int64 (__fastcall *v6)(struct IFileUpdateResult *, char *); // rdi
  int v7; // r15d
  void (__fastcall *v8)(struct IFileUpdateResult *, char *); // rdi
  int v10; // [rsp+50h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v11; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(__int64 (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  v7 = v6(a2, (char *)this + 56);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v10);
    if ( v7 >= 0 )
    {
      if ( *((struct IStreamedFileDataRequestedCallback **)this + 9) != a3 )
      {
        v11 = a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
        v11 = (struct IStreamedFileDataRequestedCallback *)*((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
      *((_DWORD *)this + 20) = v10;
      v8 = *(void (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
      v8(a2, (char *)this + 64);
    }
  }
  return (unsigned int)v7;
}
