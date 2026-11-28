/*
 * XREFs of ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18045DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180031CE0 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x18046041C (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1804631F4 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1805A6B68 (SHFormatMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CConfirmationInterrupt::GetDescription(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 v4; // rax
  bool v5; // r8
  __int64 v6; // rax
  int v7; // esi
  unsigned __int16 v8; // r8
  unsigned __int16 *v9; // rbx
  int v11; // [rsp+20h] [rbp-39h]
  unsigned __int16 *v12; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 v14[40]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)((char *)this + 20) - STCONFIRM_IN_USE_STREAM;
  if ( !v4 )
    v4 = *(_QWORD *)((char *)this + 28);
  if ( !v4 )
  {
    v5 = 0;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  v6 = *(_QWORD *)((char *)this + 20) - STCONFIRM_IN_USE_STORAGE;
  if ( !v6 )
    v6 = *(_QWORD *)((char *)this + 28);
  if ( !v6 )
  {
    v5 = 1;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  v12 = 0LL;
  CoTaskMemFree(0LL);
  v7 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         *((_DWORD *)this + 11),
         v8,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v11,
         (char *)&v12);
  if ( v7 < 0 )
  {
    v9 = v12;
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
    {
      AddCommas64(*((unsigned int *)this + 14), v14, 0x28u);
      psz = 0LL;
      LocalFree(0LL);
      v9 = v12;
      v7 = ((__int64 (__fastcall *)(__int64, unsigned __int16 *, _QWORD, _QWORD, LPCWSTR *, unsigned __int16 *, _DWORD))SHFormatMessageArgAlloc)(
             1280LL,
             v12,
             0LL,
             0LL,
             &psz,
             v14,
             (_DWORD)v12);
      if ( v7 >= 0 )
        v7 = SHStrDupW(psz, a2);
      LocalFree((HLOCAL)psz);
    }
    else
    {
      v9 = v12;
      v7 = CConfirmationInterrupt::_FormatDescription(this, v12, a2);
    }
  }
  else
  {
    v9 = 0LL;
    *a2 = v12;
  }
  CoTaskMemFree(v9);
  return (unsigned int)v7;
}
