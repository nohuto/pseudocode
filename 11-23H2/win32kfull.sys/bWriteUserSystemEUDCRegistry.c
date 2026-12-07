/*
 * XREFs of bWriteUserSystemEUDCRegistry
 * Callers:
 *     bReadUserSystemEUDCRegistry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     bNotIsKeySymbolicLink
 *     GetUserEUDCRegistryPath
 */

__int64 __fastcall bWriteUserSystemEUDCRegistry(PVOID ValueData, unsigned __int16 a2)
{
  int v2; // r14d
  int UserEUDCRegistryPath; // edi
  unsigned int v5; // esi
  HANDLE Handle; // [rsp+30h] [rbp-10h] BYREF
  HANDLE v8; // [rsp+38h] [rbp-8h] BYREF
  int v9; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR Path; // [rsp+78h] [rbp+38h] BYREF

  v2 = a2;
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Path, 0x208u);
  if ( !Path )
  {
    goto LABEL_12;
  }
  Handle = 0LL;
  v8 = 0LL;
  v9 = 0;
  UserEUDCRegistryPath = GetUserEUDCRegistryPath((WCHAR *)Path);
  v5 = 1;
  if ( UserEUDCRegistryPath >= 0 )
  {
    if ( (unsigned int)bNotIsKeySymbolicLink(Path, &Handle, &v8, &v9) && v9 )
    {
      UserEUDCRegistryPath = RtlWriteRegistryValue(0, Path, L"SystemDefaultEUDCFont", 1u, ValueData, 2 * v2);
    }
    else
    {
      UserEUDCRegistryPath = -1073741824;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v8 )
  {
    ZwClose(v8);
  }
  if ( UserEUDCRegistryPath < 0 )
  {
LABEL_12:
    v5 = 0;
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Path);
  return v5;
}
