/*
 * XREFs of ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z @ 0x180206158
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180208820 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHFormatMessageArg @ 0x1805A6AE0 (SHFormatMessageArg.c)
 */

unsigned __int16 *__fastcall CCDBurn::_GetLowerSpeedString(CCDBurn *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v3; // rbx
  int v5; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0x3134u,
              (unsigned __int16)a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
              v5,
              (char *)&pv) >= 0 )
  {
    if ( (int)SHFormatMessageArg(1280, (_DWORD)pv, 0, 0, (__int64)&v7) >= 0 )
      v3 = v7;
    CoTaskMemFree(pv);
  }
  return (unsigned __int16 *)v3;
}
