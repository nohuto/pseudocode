/*
 * XREFs of ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800C4098
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180004F60 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180028730 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x180321A6C (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 */

void __fastcall CachedShellState::GetSetSettings(
        CachedShellState *this,
        struct SHELLSTATEW *a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // r15d
  int v6; // r14d
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax

  v5 = 0;
  v6 = 0;
  if ( a4 )
  {
    if ( (a3 & 1) != 0 )
    {
      v12 = *((_QWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v12 + 4)) & 1) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v12 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v12 + 4)) & 1;
      }
    }
    if ( (a3 & 0x20) != 0 )
    {
      v13 = *((_QWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v13 + 4)) & 8) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v13 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v13 + 4)) & 8;
      }
    }
    if ( (a3 & 2) != 0 )
    {
      v14 = *((_QWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v14 + 4)) & 2) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v14 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v14 + 4)) & 2;
      }
    }
    if ( (a3 & 8) != 0 )
    {
      v15 = *((_QWORD *)this + 1);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v15 + 4)) & 0x10) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v15 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v15 + 4)) & 0x10;
      }
    }
    if ( (a3 & 0x8000) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_QWORD *)this + 1) + 4LL)) & 4) != 0
      && !SHRestricted(REST_BITBUCKCONFIRMDELETE) )
    {
      v5 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 4;
    }
    if ( (a3 & 0x80u) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_QWORD *)this + 1) + 4LL)) & 0x20) != 0
      && !SHRestricted(REST_CLASSICSHELL) )
    {
      v5 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ *(_DWORD *)a2) & 0x20;
    }
    if ( (a3 & 0x400) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_QWORD *)this + 1) + 4LL)) & 0x80u) != 0
      && !SHRestricted(REST_CLASSICSHELL) )
    {
      v5 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x80;
    }
    if ( (a3 & 0x20000) != 0
      && ((*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x2000) != 0
      && !SHRestricted(REST_NOWEBVIEW)
      && !SHRestricted(REST_CLASSICSHELL) )
    {
      v6 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ *(_DWORD *)a2) & 0x2000;
    }
    if ( (a3 & 0x800) != 0 )
    {
      v16 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v16 + 4)) & 0x100) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v16 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v16 + 4)) & 0x100;
      }
    }
    if ( (a3 & 0x2000) != 0 )
    {
      v17 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v17 + 4)) & 0x800) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v17 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v17 + 4)) & 0x800;
      }
    }
    if ( (a3 & 0x4000) != 0 )
    {
      v18 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v18 + 4)) & 0x1000) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v18 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v18 + 4)) & 0x1000;
      }
    }
    if ( (a3 & 0x1000) != 0 )
    {
      v19 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v19 + 4)) & 0x400) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v19 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v19 + 4)) & 0x400;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v20 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v20 + 16) != a2->lParamSort || *(_DWORD *)(v20 + 20) != a2->iSortDirection )
      {
        v5 = 1;
        *(_DWORD *)(v20 + 20) = a2->iSortDirection;
        *(_DWORD *)(*((_QWORD *)this + 1) + 16LL) = a2->lParamSort;
      }
    }
    if ( (a3 & 0x10000) != 0 )
    {
      v21 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v21 + 4)) & 0x4000) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v21 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v21 + 4)) & 0x4000;
      }
    }
    if ( (a3 & 0x40000) != 0 )
    {
      v22 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v22 + 4)) & 0x8000) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v22 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v22 + 4)) & 0x8000;
      }
    }
    if ( (a3 & 0x80000) != 0 )
    {
      v23 = *((_QWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v23 + 32)) & 1) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v23 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v23 + 32)) & 1;
      }
    }
    if ( (a3 & 0x100000) != 0 )
    {
      v24 = *((_QWORD *)this + 1);
      if ( ((*(_DWORD *)a2 ^ *(_DWORD *)(v24 + 4)) & 0x10000) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v24 + 4) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(v24 + 4)) & 0x10000;
      }
    }
    if ( (a3 & 0x200000) != 0 )
    {
      v25 = *((_QWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v25 + 32)) & 2) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v25 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v25 + 32)) & 2;
      }
    }
    if ( (a3 & 0x400000) != 0 )
    {
      v26 = *((_QWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v26 + 32)) & 4) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v26 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v26 + 32)) & 4;
      }
    }
    if ( (a3 & 0x800000) != 0 )
    {
      v27 = *((_QWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v27 + 32)) & 8) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v27 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v27 + 32)) & 8;
      }
    }
    if ( (a3 & 0x1000000) != 0
      && ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(*((_QWORD *)this + 1) + 32LL)) & 0x10) != 0
      && !(unsigned int)SHWindowsPolicy(&POLID_DisableThumbnails) )
    {
      v6 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ *((_DWORD *)a2 + 7)) & 0x10;
    }
    if ( (a3 & 0x2000000) != 0 )
    {
      v28 = *((_QWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v28 + 32)) & 0x20) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v28 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v28 + 32)) & 0x20;
      }
    }
    if ( (a3 & 0x4000000) != 0 )
    {
      v29 = *((_QWORD *)this + 1);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v29 + 32)) & 0x40) != 0 )
      {
        v6 = 1;
        *(_DWORD *)(v29 + 32) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(v29 + 32)) & 0x40;
      }
    }
  }
  if ( a5 || v5 || v6 )
  {
    if ( this != (CachedShellState *)&CachedShellState::s_cssDefault )
      SKSetValueW(1LL, 0LL, L"ShellState", 3LL, *((_QWORD *)this + 1), **((_DWORD **)this + 1));
    if ( a5 || v6 )
      CachedShellState::SaveAdvancedSettings(this);
    if ( v5 || v6 )
    {
      *(_DWORD *)this = SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShellState");
    }
  }
  if ( !a4 )
  {
    if ( (a3 & 2) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 2;
    if ( (a3 & 1) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 1;
    if ( (a3 & 0x20) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 8;
    if ( (a3 & 8) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x10;
    if ( (a3 & 0x8000) != 0 )
    {
      if ( SHRestricted(REST_BITBUCKCONFIRMDELETE) )
        LOBYTE(v30) = 0;
      else
        v30 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)this + 1) + 4LL), 3);
      *(_DWORD *)a2 &= ~4u;
      *(_DWORD *)a2 |= 4 * (v30 & 1);
    }
    if ( (a3 & 0x80u) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x20;
    if ( (a3 & 0x400) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x80;
    if ( (a3 & 0x20000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x2000;
    if ( (a3 & 0x800) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x100;
    if ( (a3 & 0x2000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x800;
    if ( (a3 & 0x4000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x1000;
    if ( (a3 & 0x1000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x400;
    if ( (a3 & 0x10) != 0 )
    {
      a2->iSortDirection = *(_DWORD *)(*((_QWORD *)this + 1) + 20LL);
      a2->lParamSort = *(_DWORD *)(*((_QWORD *)this + 1) + 16LL);
    }
    if ( (a3 & 0x10000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x4000;
    if ( (a3 & 0x40000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x8000;
    if ( (a3 & 0x80000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 1;
    if ( (a3 & 0x100000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x10000;
    if ( (a3 & 0x200000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 2;
    if ( (a3 & 0x400000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 4;
    if ( (a3 & 0x800000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 8;
    if ( (a3 & 0x1000000) != 0 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableThumbnails) )
        LOBYTE(v11) = 1;
      else
        v11 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)this + 1) + 32LL), 5);
      *((_DWORD *)a2 + 7) &= ~0x10u;
      *((_DWORD *)a2 + 7) |= 16 * (v11 & 1);
    }
    if ( (a3 & 0x2000000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 0x20;
    if ( (a3 & 0x4000000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 0x40;
  }
}
