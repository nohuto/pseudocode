/*
 * XREFs of ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180061684 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHFormatMessageArgAlloc @ 0x1801DD3BC (SHFormatMessageArgAlloc.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1804E8518 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1804EB0D4 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CConfirmationInterrupt::GetDescription(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  bool v4; // r8
  int v5; // edi
  unsigned __int16 v6; // r8
  unsigned __int16 *v7; // rbx
  void *v9; // [rsp+20h] [rbp-39h]
  unsigned __int16 *v10; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 v12[40]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  if ( IsEqualGUID((const GUID *)((char *)this + 20), &STCONFIRM_IN_USE_STREAM) )
  {
    v4 = 0;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v4);
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 20), &STCONFIRM_IN_USE_STORAGE) )
  {
    v4 = 1;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v4);
  }
  v10 = 0LL;
  CoTaskMemFree(0LL);
  v5 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         *((unsigned int *)this + 11),
         v6,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v9,
         (char *)&v10);
  if ( v5 < 0 )
  {
    v7 = v10;
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
    {
      AddCommas64(*((unsigned int *)this + 14), v12, 0x28u);
      psz = 0LL;
      LocalFree(0LL);
      v7 = v10;
      v5 = SHFormatMessageArgAlloc(1280, v10, 0, 0, (WCHAR *)&psz, v12);
      if ( v5 >= 0 )
        v5 = SHStrDupW(psz, a2);
      LocalFree((HLOCAL)psz);
    }
    else
    {
      v7 = v10;
      v5 = CConfirmationInterrupt::_FormatDescription(this, v10, a2);
    }
  }
  else
  {
    v7 = 0LL;
    *a2 = v10;
  }
  CoTaskMemFree(v7);
  return (unsigned int)v5;
}
