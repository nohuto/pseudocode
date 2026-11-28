/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D10A8
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800D0F70 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     GetPinSourceForPinnedItem @ 0x1800D13EC (GetPinSourceForPinnedItem.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SetPinSourceForPinnedItem @ 0x1804FF7A0 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, LPITEMIDLIST *a2)
{
  CPinnedListEnum *v3; // r14
  char v4; // r15
  char v5; // r12
  char v6; // si
  HRESULT v7; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdi
  USHORT cb; // ax
  LPITEMIDLIST v10; // rcx
  unsigned __int16 *p_cb; // r9
  unsigned __int64 v12; // r10
  unsigned __int16 *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // r11
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // r9
  LPITEMIDLIST v18; // r15
  LPITEMIDLIST v19; // rcx
  int v20; // edx
  const struct _ITEMIDLIST_ABSOLUTE *v21; // rcx
  unsigned int v22; // r14d
  __int64 v23; // r12
  ITEMIDLIST *v24; // rax
  LPITEMIDLIST v25; // rsi
  bool v27; // al
  __int64 v28; // rdx
  char v29; // [rsp+31h] [rbp-3Fh]
  char v30; // [rsp+32h] [rbp-3Eh]
  int v31; // [rsp+34h] [rbp-3Ch]
  int v32; // [rsp+38h] [rbp-38h] BYREF
  CPinnedListEnum *v33; // [rsp+40h] [rbp-30h]
  LPITEMIDLIST ppidlOut; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  char pv[8]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v33 = this;
  v3 = this;
  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u);
  v4 = *((_BYTE *)v3 + 48) & 1;
  v31 = *((_DWORD *)v3 + 12) & 4;
  v29 = v4;
  if ( v4 && (*((_BYTE *)v3 + 48) & 2) == 0 )
  {
    v5 = 0;
    v30 = 0;
  }
  else
  {
    v5 = 1;
    v30 = 1;
  }
  while ( 1 )
  {
    v6 = 0;
    v7 = IStream_Read(*((IStream **)v3 + 4), pv, 1u);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( pv[0] == -1 )
      return 1;
    ppidl = 0LL;
    v7 = SHGetSpecialFolderLocation(0LL, (unsigned __int8)pv[0], &ppidl);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = IStream_ReadPidl(*((IStream **)v3 + 4), &ppidlOut);
    if ( v7 >= 0 )
    {
      v8 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut;
      if ( ppidlOut )
      {
        cb = ppidlOut->mkid.cb;
        if ( ppidlOut->mkid.cb )
        {
          v10 = ppidlOut;
          do
          {
            p_cb = &v10->mkid.cb;
            v10 = (LPITEMIDLIST)((char *)v10 + cb);
            cb = v10->mkid.cb;
          }
          while ( v10->mkid.cb );
          v12 = *p_cb;
          v13 = 0LL;
          v14 = (unsigned __int64)p_cb + v12;
          v15 = *(unsigned __int16 *)((char *)p_cb + v12 - 2);
          if ( !(_WORD)v15
            || v15 + 8 >= v12
            || (v13 = (unsigned __int16 *)((char *)p_cb + v15), *(unsigned __int16 *)((char *)p_cb + v15) >= 8u)
            && HIWORD(*((_DWORD *)v13 + 1)) == 0xBEEF
            && (unsigned int)v15 + *v13 <= (unsigned int)v12 )
          {
            if ( v13 )
            {
              while ( *((_DWORD *)v13 + 1) != -1091633108 )
              {
                v16 = 0LL;
                if ( (unsigned __int64)(v13 + 4) > v14
                  || (v17 = (unsigned __int16 *)((char *)v13 + *v13), (unsigned __int64)v17 > v14)
                  || (v16 = (unsigned __int16 *)((char *)v13 + *v13), v17 != (unsigned __int16 *)v14)
                  && (unsigned __int64)(v17 + 4) <= v14
                  && HIWORD(*((_DWORD *)v17 + 1)) == 0xBEEF
                  && (unsigned __int64)v17 + *v17 <= v14
                  && v17 >= v13 + 4 )
                {
                  v13 = v16;
                  if ( v16 )
                    continue;
                }
                goto LABEL_27;
              }
              if ( *v13 < 0x10u )
              {
                v28 = 17LL;
                goto LABEL_57;
              }
              if ( !v13[1] )
              {
                if ( v4 )
                  goto LABEL_28;
                goto LABEL_51;
              }
              v28 = 18LL;
LABEL_57:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v28,
                (int)"Shell\\inc\\PinningTimeHelpers.h",
                (const char *)0x8000FFFFLL);
              v8 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut;
            }
          }
        }
      }
LABEL_27:
      if ( !v5 )
        goto LABEL_51;
LABEL_28:
      if ( !v31 )
      {
        v27 = IsExpiredTombstone(v8);
        v8 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut;
        if ( v27 )
        {
LABEL_51:
          v6 = 1;
          goto LABEL_46;
        }
      }
      v18 = ppidl;
      if ( ppidl )
      {
        v19 = ppidl;
        if ( v8 )
        {
          v20 = 2;
          do
          {
            if ( !v19->mkid.cb )
              break;
            v20 += v19->mkid.cb;
            v19 = (LPITEMIDLIST)((char *)v19 + v19->mkid.cb);
          }
          while ( v19 );
          v21 = v8;
          v22 = 2;
          do
          {
            if ( !*(_WORD *)v21 )
              break;
            v22 += *(unsigned __int16 *)v21;
            v21 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v21 + *(unsigned __int16 *)v21);
          }
          while ( v21 );
          v23 = (unsigned int)(v20 - 2);
          v24 = (ITEMIDLIST *)CoTaskMemAlloc(v22 + (unsigned int)v23);
          v25 = v24;
          if ( v24 )
          {
            memset_0(v24, 0, v22 + (unsigned int)v23);
            memcpy_0(v25, v18, (unsigned int)v23);
            memcpy_0((char *)v25 + v23, v8, v22);
          }
          v3 = v33;
LABEL_39:
          *a2 = v25;
          if ( v25 )
          {
            v7 = 0;
            if ( (int)GetPinSourceForPinnedItem(v25, &v32) >= 0 && v32 != 6
              || (v7 = SetPinSourceForPinnedItem(*a2, a2, 0LL), v7 >= 0) )
            {
              if ( *((_DWORD *)v3 + 10) )
                v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST *))(**((_QWORD **)v3 + 2)
                                                                                             + 88LL))(
                       *((_QWORD *)v3 + 2),
                       *((unsigned int *)v3 + 11),
                       *a2,
                       a2);
            }
            v8 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut;
            v6 = 0;
            goto LABEL_45;
          }
          v8 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut;
          v6 = 0;
LABEL_70:
          v7 = -2147024882;
LABEL_45:
          v4 = v29;
LABEL_46:
          CoTaskMemFree(v8);
          goto LABEL_47;
        }
      }
      else
      {
        if ( !v8 )
        {
          *a2 = 0LL;
          goto LABEL_70;
        }
        v19 = (LPITEMIDLIST)v8;
      }
      v25 = ILClone(v19);
      goto LABEL_39;
    }
LABEL_47:
    CoTaskMemFree(ppidl);
    if ( !v6 )
      return (unsigned int)v7;
    v5 = v30;
  }
}
