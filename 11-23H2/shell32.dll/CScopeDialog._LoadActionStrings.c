/*
 * XREFs of ?_LoadActionStrings@CScopeDialog@@AEAAJXZ
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 */

__int64 __fastcall CScopeDialog::_LoadActionStrings(CScopeDialog *this)
{
  HMODULE Library; // rax
  __int64 v3; // r8
  HMODULE v4; // rdi
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  signed int LastError; // eax
  void *v10; // [rsp+20h] [rbp-18h]
  void *v11; // [rsp+20h] [rbp-18h]
  void *v12; // [rsp+20h] [rbp-18h]

  Library = LoadLibraryExW(L"Oleaccrc.dll", 0LL, 2u);
  v4 = Library;
  if ( Library )
  {
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           Library,
           0x136u,
           v3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
           v10,
           (char *)this + 200);
    if ( v5 >= 0 )
    {
      v5 = TResourceStringAllocCopyEx<unsigned short *>(
             v4,
             0x10Au,
             v6,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v11,
             (char *)this + 208);
      if ( v5 >= 0 )
      {
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               v4,
               0x135u,
               v7,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
               v12,
               (char *)this + 192);
      }
    }
    FreeLibrary(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)v5;
}
