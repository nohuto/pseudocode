/*
 * XREFs of FreeLibrary @ 0x18003E770
 * Callers:
 *     sub_18000D270 @ 0x18000D270 (sub_18000D270.c)
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_18000FD8C @ 0x18000FD8C (sub_18000FD8C.c)
 *     sub_180011C2C @ 0x180011C2C (sub_180011C2C.c)
 *     sub_18002B300 @ 0x18002B300 (sub_18002B300.c)
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     sub_1800B6D54 @ 0x1800B6D54 (sub_1800B6D54.c)
 *     sub_1801457F8 @ 0x1801457F8 (sub_1801457F8.c)
 *     sub_180145A88 @ 0x180145A88 (sub_180145A88.c)
 *     GetFileMUIInfo @ 0x1801477C0 (GetFileMUIInfo.c)
 *     sub_180148F70 @ 0x180148F70 (sub_180148F70.c)
 *     sub_18014A968 @ 0x18014A968 (sub_18014A968.c)
 *     sub_18016ED74 @ 0x18016ED74 (sub_18016ED74.c)
 *     DefineDosDeviceW @ 0x18017EB80 (DefineDosDeviceW.c)
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 *     sub_18018267C @ 0x18018267C (sub_18018267C.c)
 *     sub_1801827C8 @ 0x1801827C8 (sub_1801827C8.c)
 *     sub_180182D68 @ 0x180182D68 (sub_180182D68.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18003E854 @ 0x18003E854 (sub_18003E854.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  int v2; // eax
  struct _TEB *v4; // rdi
  void *v5; // rdx
  USHORT SameTebFlags; // bx

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    if ( !RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      v2 = -1073741701;
      goto LABEL_7;
    }
    LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
    sub_18003E854(hLibModule);
    LdrUnloadAlternateResourceModule(hLibModule);
    v4 = NtCurrentTeb();
    v5 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
    SameTebFlags = v4->SameTebFlags;
    v4->SameTebFlags = SameTebFlags | 0x80;
    v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    v4->SameTebFlags = SameTebFlags;
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
LABEL_7:
  sub_18002BF60(v2);
  return 0;
}
