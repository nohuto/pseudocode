/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILClone
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        __int64 a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r15
  __int64 result; // rax
  int v7; // ebx
  __int64 *v8; // rdi
  int v9; // eax
  char v10; // si
  int v11; // r14d
  struct _ITEMIDLIST_ABSOLUTE **v12; // r15
  LPITEMIDLIST v13; // r12
  LPITEMIDLIST v14; // rcx
  USHORT cb; // ax
  unsigned __int16 *p_cb; // rdx
  unsigned __int64 v17; // r8
  unsigned __int16 *v18; // rax
  __int64 v19; // r10
  unsigned __int64 v20; // r9
  unsigned int v21; // edx
  unsigned __int16 *v22; // rdx
  unsigned __int16 *v23; // r8
  LPITEMIDLIST v24; // r14
  int v25; // r8d
  LPITEMIDLIST v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r15
  unsigned __int16 *v29; // rdx
  unsigned int v30; // esi
  __int64 v31; // rcx
  ITEMIDLIST *v32; // rax
  LPITEMIDLIST v33; // rdi
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  wil::details::in1diag3 *v38; // rcx
  __int64 v39; // rdx
  char v40; // [rsp+30h] [rbp-29h]
  bool v41; // [rsp+31h] [rbp-28h]
  char v42; // [rsp+32h] [rbp-27h]
  struct _ITEMIDLIST_ABSOLUTE **v43; // [rsp+38h] [rbp-21h]
  int v44; // [rsp+40h] [rbp-19h]
  int v45; // [rsp+44h] [rbp-15h] BYREF
  __int64 v46; // [rsp+48h] [rbp-11h] BYREF
  unsigned int *v47; // [rsp+50h] [rbp-9h]
  LPITEMIDLIST ppidlOut; // [rsp+58h] [rbp-1h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+7h] BYREF
  _BYTE pv[8]; // [rsp+68h] [rbp+Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v47 = a4;
  v43 = a3;
  v4 = a4;
  if ( a4 )
  {
    *a4 = 0;
  }
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v7 = 1;
    v8 = (__int64 *)((char *)this + 32);
    if ( !*((_QWORD *)this + 4) )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), 0LL);
      *v8 = v34;
      if ( v34 )
      {
        if ( (unsigned int)SHIsEmptyStream(v34) )
        {
          SafeRelease<IStream>(v8);
        }
        else
        {
          v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
          v36 = *((_QWORD *)this + 2);
          *((_DWORD *)this + 11) = v35;
          *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v36 + 80LL))(v36);
        }
      }
      a3 = v43;
      if ( !*v8 )
      {
LABEL_54:
        if ( v4 )
        {
          *v4 = v7 == 0;
        }
        *((_DWORD *)this + 6) = v7;
        if ( v7 )
        {
          v37 = *v8;
          *v8 = 0LL;
          if ( v37 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
          }
        }
        return (unsigned int)v7;
      }
    }
    *a3 = 0LL;
    v9 = *((_DWORD *)this + 12);
    v10 = v9 & 1;
    v11 = v9 & 4;
    v42 = v9 & 1;
    v44 = v11;
    v41 = (v9 & 1) == 0 || (v9 & 2) != 0;
    v12 = v43;
    while ( 1 )
    {
      v40 = 0;
      v7 = IStream_Read((IStream *)*v8, pv, 1u);
      if ( v7 < 0 )
      {
LABEL_53:
        v4 = v47;
        goto LABEL_54;
      }
      if ( pv[0] == 0xFF )
      {
        v7 = 1;
        goto LABEL_53;
      }
      ppidl = 0LL;
      v7 = SHGetSpecialFolderLocation(0LL, pv[0], &ppidl);
      if ( v7 < 0 )
      {
        goto LABEL_53;
      }
      v7 = IStream_ReadPidl((IStream *)*v8, &ppidlOut);
      if ( v7 >= 0 )
      {
        break;
      }
LABEL_52:
      CoTaskMemFree(ppidl);
      if ( !v40 )
      {
        goto LABEL_53;
      }
    }
    v13 = ppidlOut;
    if ( ppidlOut )
    {
      if ( ppidlOut->mkid.cb )
      {
        v14 = ppidlOut;
        cb = ppidlOut->mkid.cb;
        do
        {
          p_cb = &v14->mkid.cb;
          v14 = (LPITEMIDLIST)((char *)v14 + cb);
          cb = v14->mkid.cb;
        }
        while ( v14->mkid.cb );
        v17 = *p_cb;
        v18 = 0LL;
        v19 = *(unsigned __int16 *)((char *)p_cb + v17 - 2);
        v20 = (unsigned __int64)p_cb + v17;
        if ( !(_WORD)v19
          || v19 + 8 >= v17
          || (v18 = (unsigned __int16 *)((char *)p_cb + v19), v21 = *(unsigned __int16 *)((char *)p_cb + v19), v21 >= 8)
          && HIWORD(*((_DWORD *)v18 + 1)) == 0xBEEF
          && (unsigned int)v19 + v21 <= (unsigned int)v17 )
        {
          if ( v18 )
          {
            while ( *((_DWORD *)v18 + 1) != -1091633108 )
            {
              v22 = 0LL;
              if ( (unsigned __int64)(v18 + 4) > v20
                || (v23 = (unsigned __int16 *)((char *)v18 + *v18), (unsigned __int64)v23 > v20)
                || (v22 = (unsigned __int16 *)((char *)v18 + *v18), v23 != (unsigned __int16 *)v20)
                && (unsigned __int64)(v23 + 4) <= v20
                && HIWORD(*((_DWORD *)v23 + 1)) == 0xBEEF
                && (unsigned __int64)v23 + *v23 <= v20
                && v23 >= v18 + 4 )
              {
                v18 = v22;
                if ( v22 )
                {
                  continue;
                }
              }
              goto LABEL_32;
            }
            if ( *v18 >= 0x10u )
            {
              if ( !v18[1] )
              {
                if ( v10 )
                {
LABEL_33:
                  if ( !v11 )
                  {
                    if ( (int)GetTimestampFromPidl(&v13->mkid.cb, -1091633108, &v46) >= 0 )
                    {
                      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                      if ( v46 + 6048000000000LL < *(unsigned __int64 *)&SystemTimeAsFileTime )
                      {
                        v13 = ppidlOut;
                        v40 = 1;
                        goto LABEL_51;
                      }
                    }
                    v13 = ppidlOut;
                  }
                  v24 = ppidl;
                  if ( ppidl )
                  {
                    if ( v13 )
                    {
                      v25 = 2;
                      v26 = ppidl;
                      do
                      {
                        v27 = v26->mkid.cb;
                        if ( !(_WORD)v27 )
                        {
                          break;
                        }
                        v25 += v27;
                        v26 = (LPITEMIDLIST)((char *)v26 + v27);
                      }
                      while ( v26 );
                      v28 = (unsigned int)(v25 - 2);
                      v29 = &v13->mkid.cb;
                      v30 = 2;
                      do
                      {
                        v31 = *v29;
                        if ( !(_WORD)v31 )
                        {
                          break;
                        }
                        v30 += v31;
                        v29 = (unsigned __int16 *)((char *)v29 + v31);
                      }
                      while ( v29 );
                      v32 = (ITEMIDLIST *)CoTaskMemAlloc(v30 + (unsigned int)v28);
                      v33 = v32;
                      if ( v32 )
                      {
                        memset_0(v32, 0, v30 + (unsigned int)v28);
                        memcpy_0(v33, v24, (unsigned int)v28);
                        memcpy_0((char *)v33 + v28, v13, v30);
                      }
                      v10 = v42;
                    }
                    else
                    {
                      v33 = ILClone(ppidl);
                    }
                  }
                  else
                  {
                    if ( !v13 )
                    {
                      *v12 = 0LL;
                      goto LABEL_92;
                    }
                    v33 = ILClone(v13);
                  }
                  *v43 = (struct _ITEMIDLIST_ABSOLUTE *)v33;
                  if ( v33 )
                  {
                    v7 = 0;
                    if ( (int)GetPinSourceForPinnedItem(
                                (const struct _ITEMIDLIST_ABSOLUTE *)v33,
                                (enum TaskbarPinningSource *)&v45) >= 0
                      && v45 != -1
                      || (v7 = SetPinSourceForPinnedItem((ITEMIDLIST *)*v43, v43, 0), v7 >= 0) )
                    {
                      if ( *((_DWORD *)this + 10) )
                      {
                        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                               *((_QWORD *)this + 2),
                               *((unsigned int *)this + 11),
                               *v43,
                               v43);
                      }
                    }
                    v13 = ppidlOut;
                    v8 = (__int64 *)((char *)this + 32);
                    v12 = v43;
                    goto LABEL_50;
                  }
                  v13 = ppidlOut;
                  v8 = (__int64 *)((char *)this + 32);
                  v12 = v43;
LABEL_92:
                  v7 = -2147024882;
LABEL_50:
                  v11 = v44;
LABEL_51:
                  CoTaskMemFree(v13);
                  goto LABEL_52;
                }
LABEL_67:
                v40 = 1;
                goto LABEL_51;
              }
              v38 = retaddr;
              v39 = 19LL;
            }
            else
            {
              v38 = retaddr;
              v39 = 18LL;
            }
            wil::details::in1diag3::Return_Hr(
              v38,
              v39,
              (__int64)"shell\\inc\\PinningTimeHelpers.h",
              (const char *)0x8000FFFFLL);
            v13 = ppidlOut;
          }
        }
      }
    }
LABEL_32:
    if ( v41 )
    {
      goto LABEL_33;
    }
    goto LABEL_67;
  }
  return result;
}
