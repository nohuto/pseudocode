/*
 * XREFs of ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x1802A2D2C
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802A3958 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D9C80 (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802A15D4 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z @ 0x1802A16F4 (-AppendPtr@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802A1964 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 */

__int64 __fastcall CAceList::SetExplicitAllowAce(HDPA *this, void *a2)
{
  HDPA *v2; // rsi
  int Instance; // ebx
  PSID *Ace; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL *v9; // rdi
  CAce *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 1;
  Instance = 0;
  Ace = CAceList::s_FindAce((__int64)this, this + 1, a2, 4, 0LL);
  v11 = (CAce *)Ace;
  if ( Ace )
  {
    *((_DWORD *)Ace + 1) = 131097;
  }
  else
  {
    Instance = CAce::CreateInstance(a2, v6, v7, v8, (HLOCAL **)&v11);
    if ( Instance >= 0 )
    {
      v9 = (HLOCAL *)v11;
      Instance = CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr(v2, v11);
      if ( Instance < 0 )
      {
        if ( v9 )
          CAce::`scalar deleting destructor'(v9);
      }
    }
  }
  return (unsigned int)Instance;
}
