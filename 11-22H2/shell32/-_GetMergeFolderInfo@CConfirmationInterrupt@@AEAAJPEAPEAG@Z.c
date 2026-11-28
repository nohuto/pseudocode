/*
 * XREFs of ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1804E9A58
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1804E8518 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1804E9BF4 (-_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18068B248 (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::_GetMergeFolderInfo(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  unsigned __int16 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CConfirmationInterrupt::_GetSourceCreationDate(this, (unsigned __int16 **)&pv) < 0 )
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           16781LL,
           v4,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a2);
  else
    v5 = ResourceStringCoAllocFormatMessage(g_hinst, 16778LL, a2, pv);
  v6 = v5;
  if ( v5 < 0 )
    *a2 = 0LL;
  CoTaskMemFree(pv);
  return v6;
}
