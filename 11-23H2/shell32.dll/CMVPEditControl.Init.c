/*
 * XREFs of ?Init@CMVPEditControl@@QEAAJXZ
 * Callers:
 *     CMVPControl_CreateInstance
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 */

__int64 __fastcall CMVPEditControl::Init(CMVPEditControl *this, __int64 a2, __int64 a3)
{
  LPCWSTR *v3; // rdi
  __int64 result; // rax
  int v6; // eax
  HMODULE v7; // rcx
  __int64 v8; // r8
  void *v9; // [rsp+20h] [rbp-18h]
  void *v10; // [rsp+20h] [rbp-18h]

  v3 = (LPCWSTR *)((char *)this + 424);
  result = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x7961u,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v9,
             (char *)this + 424);
  if ( (int)result >= 0 )
  {
    v6 = lstrlenW(*v3);
    v7 = g_hinst;
    *((_DWORD *)this + 108) = v6 + 16;
    return TResourceStringAllocCopyEx<unsigned short *>(
             v7,
             0x7960u,
             v8,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v10,
             (char *)this + 440);
  }
  return result;
}
