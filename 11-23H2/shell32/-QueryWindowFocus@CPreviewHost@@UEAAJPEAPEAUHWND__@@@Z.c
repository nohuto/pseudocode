/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801D77D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x180489C34 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x18048A280 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805C9EB0 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::QueryWindowFocus(CRichPreviewThreadData **this, HWND *a2)
{
  HRESULT Instance; // ebx
  __int64 v5; // rdi
  DWORD dwindex[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  Instance = 0;
  if ( this[5] )
  {
    *(_QWORD *)dwindex = 0LL;
    Instance = CQueryFocusParams::CreateInstance((struct CQueryFocusParams **)dwindex);
    if ( Instance >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)dwindex + 32LL));
      v5 = *(_QWORD *)dwindex;
      Instance = CRichPreviewThreadData::_PostMessageToBGThread(this[5], 0x407u, 0LL, *(__int64 *)dwindex);
      if ( Instance < 0 )
      {
        CQueryFocusParams::Release((CQueryFocusParams *)v5);
      }
      else
      {
        Instance = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)(v5 + 24), dwindex);
        if ( Instance >= 0 )
        {
          Instance = *(_DWORD *)(v5 + 16);
          *a2 = *(HWND *)(v5 + 8);
        }
      }
      CQueryFocusParams::Release((CQueryFocusParams *)v5);
    }
  }
  return (unsigned int)Instance;
}
