/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x140023BCC
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140023A74 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 */

unsigned __int16 *GetFriendlyName(void)
{
  void *v0; // rbx
  void *v2; // rax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v2 = WLAlloc(2LL * nSize);
    v4 = v2;
    v0 = v2;
    if ( v2 )
    {
      if ( !GetUserNameExW(NameDisplay, (LPWSTR)v2, &nSize) )
      {
        UHHeapFree(&v4);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          GetLastError();
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            103LL,
            (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        return (unsigned __int16 *)v4;
      }
    }
  }
  return (unsigned __int16 *)v0;
}
