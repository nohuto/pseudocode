/*
 * XREFs of ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     ResourceStringCoAllocFormatMessage
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::_GetMergeFolderInfo(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CConfirmationInterrupt::_GetSourceCreationDate(this, (unsigned __int16 **)&pv) < 0 )
  {
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x418Du,
           v4,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a2);
  }
  else
  {
    v5 = ResourceStringCoAllocFormatMessage(g_hinst, 0x418Au, (char **)a2, pv);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    *a2 = 0LL;
  }
  CoTaskMemFree(pv);
  return v6;
}
