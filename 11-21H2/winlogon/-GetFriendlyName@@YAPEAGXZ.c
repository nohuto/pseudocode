/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x14002E248
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x14002DFB8 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

unsigned __int16 *GetFriendlyName(void)
{
  void *v0; // rbx
  void *v2; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v2 = WLAlloc(2LL * nSize);
    v5 = v2;
    v0 = v2;
    if ( v2 )
    {
      if ( !GetUserNameExW(NameDisplay, (LPWSTR)v2, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            103LL,
            &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
            LastError);
        }
        return (unsigned __int16 *)v5;
      }
    }
  }
  return (unsigned __int16 *)v0;
}
