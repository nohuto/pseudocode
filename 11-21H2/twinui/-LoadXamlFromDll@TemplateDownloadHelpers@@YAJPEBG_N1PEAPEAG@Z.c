/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801AE1C0
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801ABDD0 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801ADDCC (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x180019188 (McTemplateU0z_EventWriteTransfer.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180162120 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801AC88C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801AEC98 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801AF1B0 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1801AFCE0 (McTemplateU0zt_EventWriteTransfer.c)
 *     GetModuleResourceData @ 0x1803FFB2C (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        char *a4)
{
  unsigned int v5; // r14d
  unsigned int v7; // esi
  HMODULE Library; // r15
  signed int Error; // eax
  __int64 v10; // rcx
  int ModuleResourceData; // ebx
  HANDLE FileW; // rax
  bool *v13; // r8
  __int64 v14; // rcx
  char *v15; // rcx
  unsigned __int16 **v16; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  TemplateDownloadHelpers *v21; // [rsp+98h] [rbp+48h] BYREF

  v5 = a3;
  v7 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LoadTemplateEnter,
      this);
  *(_QWORD *)a4 = 0LL;
  Library = LoadLibraryExW((LPCWSTR)this, 0LL, 0x60u);
  if ( !Library )
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      if ( Error == -2147024894 )
        goto LABEL_32;
      goto LABEL_29;
    }
  }
  if ( !(_BYTE)v7 )
    goto LABEL_24;
  File = 0LL;
  FileW = CreateFileW((LPCWSTR)this, 1u, 5u, 0LL, 3u, 0x80u, 0LL);
  ModuleResourceData = ResultFromWin32Handle(FileW, &File);
  if ( ModuleResourceData < 0 )
    goto LABEL_21;
  SigningLevel = 0;
  if ( GetCachedSigningLevel(File, &Flags, &SigningLevel, 0LL, 0LL, 0LL) )
  {
    if ( ((SigningLevel - 4) & 0xFFFFFFFB) == 0 )
      goto LABEL_21;
  }
  ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(
                         (TemplateDownloadHelpers *)this,
                         (const unsigned __int16 *)&v21,
                         v13);
  if ( ModuleResourceData >= 0 )
  {
    if ( !(_BYTE)v21 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zt_EventWriteTransfer(v14, &ConnectedSearch_BadCertificate, this, v5);
      if ( (_BYTE)v5 )
      {
        ModuleResourceData = -2147467259;
        goto LABEL_21;
      }
      ModuleResourceData = 0;
    }
    SetCachedSigningLevel(&File, 1u, 4u, File);
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0zt_EventWriteTransfer(v14, &ConnectedSearch_BadSignature, this, v7);
  }
LABEL_21:
  v15 = (char *)File;
  File = 0LL;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v15);
  if ( ModuleResourceData >= 0 )
  {
LABEL_24:
    File = 0LL;
    LODWORD(v21) = 0;
    ModuleResourceData = GetModuleResourceData(Library, (__int64)&v21);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_ResourceMissing,
          this);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                             (TemplateDownloadHelpers *)(unsigned int)v21,
                             (LPCCH)File,
                             a4,
                             v16);
    }
  }
  FreeLibrary(Library);
  if ( ModuleResourceData >= 0 )
    goto LABEL_32;
LABEL_29:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_DeletingInvalidTemplate,
      this);
  DeleteFileW((LPCWSTR)this);
LABEL_32:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq_EventWriteTransfer(v10, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
