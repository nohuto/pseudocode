/*
 * XREFs of SetWindowGroupBand
 * Callers:
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     xxxEndDeferWindowPosEx
 *     xxxUpdateShadowZorder
 * Callees:
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?HasOwnedWindowInTree@@YAHPEAUtagWND@@0@Z
 *     ?SetWindowTreeBand@@YAXPEAUtagWND@@W4ZBID@@@Z
 *     GetBandOrdinal
 *     LinkWindow
 *     SetOrClrWF
 *     UnlinkWindow
 */

void __fastcall SetWindowGroupBand(struct tagWND *a1, unsigned int a2, int a3)
{
  struct tagWND *RootOwner; // rdi
  int v5; // ebp
  unsigned int BandOrdinal; // eax
  __int64 v7; // rbx
  unsigned int v8; // r8d
  _BOOL8 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  struct tagWND *v13; // rcx
  __int64 v14; // rcx
  struct tagWND **i; // r8
  __int64 v16; // r8

  RootOwner = a1;
  if ( !a3 )
  {
    RootOwner = GetRootOwner(a1);
  }
  v5 = *(_DWORD *)(*((_QWORD *)RootOwner + 5) + 236LL);
  GetBandOrdinal(v5);
  BandOrdinal = GetBandOrdinal(a2);
  v7 = (__int64)RootOwner;
  v9 = BandOrdinal >= v8;
  while ( 1 )
  {
    v10 = *(_QWORD *)(v7 + 96);
    if ( !v10 || *(_DWORD *)(*(_QWORD *)(v10 + 40) + 236LL) != v5 )
    {
      break;
    }
    v7 = *(_QWORD *)(v7 + 96);
  }
  do
  {
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 40) + 236LL) != v5 )
    {
      break;
    }
    v11 = *(_QWORD *)(v7 + 88);
    if ( (struct tagWND *)v7 != RootOwner )
    {
      v12 = v7;
      while ( 1 )
      {
        v13 = (struct tagWND *)v12;
        if ( v12 )
        {
          break;
        }
LABEL_13:
        v14 = *(_QWORD *)(v12 + 120);
        if ( v14 != v12 )
        {
          v12 = *(_QWORD *)(v12 + 120);
          if ( v14 )
          {
            continue;
          }
        }
        for ( i = *(struct tagWND ***)(v7 + 112); i; i = *(struct tagWND ***)(v16 + 88) )
        {
          if ( (unsigned int)HasOwnedWindowInTree(i, RootOwner) )
          {
            goto LABEL_21;
          }
        }
        goto LABEL_17;
      }
      while ( v13 != RootOwner )
      {
        v13 = (struct tagWND *)*((_QWORD *)v13 + 13);
        if ( !v13 )
        {
          goto LABEL_13;
        }
      }
    }
LABEL_21:
    UnlinkWindow(v7, *(__int64 **)(v7 + 104));
    if ( a2 != 1 )
    {
      SetOrClrWF(0, (struct tagWND *)v7, 0x304u, 1);
      SetOrClrWF(1, (struct tagWND *)v7, 0x808u, 1);
    }
    SetWindowTreeBand((__int64 *)v7, a2);
    LinkWindow((struct tagWND *)v7, (struct tagWND *)v9, *(__int64 **)(v7 + 104));
    v9 = v7;
LABEL_17:
    v7 = v11;
  }
  while ( v11 );
}
