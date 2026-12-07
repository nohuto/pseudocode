/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z
 *     ?Release@CQueryFocusParams@@UEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewHost::QueryWindowFocus(CRichPreviewThreadData **this, HWND *a2)
{
  signed int Instance; // ebx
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
      Instance = CRichPreviewThreadData::_PostMessageToBGThread(this[5], 0x407u, 0LL, *(LPARAM *)dwindex);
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
