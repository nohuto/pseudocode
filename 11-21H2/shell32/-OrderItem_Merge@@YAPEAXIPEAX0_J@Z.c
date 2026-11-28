/*
 * XREFs of ?OrderItem_Merge@@YAPEAXIPEAX0_J@Z @ 0x1805C3C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x1805B7D98 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 */

struct ORDERITEM *__fastcall OrderItem_Merge(UINT uMsg, struct ORDERITEM *pvDest, _DWORD *pvSrc, LPARAM lParam)
{
  struct ORDERITEM *v5; // rdi
  __int64 v6; // rcx

  v5 = pvDest;
  if ( uMsg == 1 )
  {
    *((_DWORD *)pvDest + 2) = pvSrc[2];
    if ( *((_QWORD *)pvSrc + 3) || *((_QWORD *)pvSrc + 5) )
    {
      v6 = *(_QWORD *)(lParam + 16);
      if ( v6 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 56LL))(
                v6,
                0x80000000LL,
                *(_QWORD *)pvDest,
                *(_QWORD *)pvSrc) )
        {
          OrderItem_FreeIconInfo(v5);
          *((_OWORD *)v5 + 1) = *((_OWORD *)pvSrc + 1);
          *((_OWORD *)v5 + 2) = *((_OWORD *)pvSrc + 2);
          *((_OWORD *)pvSrc + 1) = 0LL;
          *((_OWORD *)pvSrc + 2) = 0LL;
        }
      }
    }
  }
  else if ( uMsg - 2 <= 1 )
  {
    return 0LL;
  }
  return v5;
}
