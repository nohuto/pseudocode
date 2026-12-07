/*
 * XREFs of _lambda_a8f841e8eca967f68e6aee97a12bb6bf_::operator()
 * Callers:
 *     ?Commit@CAudioSessionPropertyStore@@UEAAJXZ
 * Callees:
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?IsValidProperty@CAudioSessionPropertyStore@@AEAA_NPEBUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCbLengthA@@YAJPEBD_KPEA_K@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     memcpy_0
 */

__int64 __fastcall lambda_a8f841e8eca967f68e6aee97a12bb6bf_::operator()(__int64 a1)
{
  __int16 *v2; // r9
  __int64 v3; // rdx
  HRESULT UBound; // ebx
  __int16 v5; // cx
  SIZE_T v6; // rdi
  LONG v7; // eax
  __int64 v8; // rax
  const char *v9; // rcx
  bool v10; // zf
  const unsigned __int16 *v11; // rcx
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r14
  __int64 v15; // r9
  int Element; // eax
  __int64 v17; // rdx
  char *v18; // r8
  unsigned __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // r9
  SIZE_T **v22; // rax
  SIZE_T *v23; // rcx
  char **v24; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  LONG plUbound; // [rsp+60h] [rbp+40h] BYREF
  unsigned __int64 rgIndices; // [rsp+68h] [rbp+48h] BYREF
  char *v29; // [rsp+70h] [rbp+50h] BYREF

  if ( CAudioSessionPropertyStore::IsValidProperty(
         (CAudioSessionPropertyStore *)a1,
         **(const struct tagPROPVARIANT ***)(a1 + 8)) )
  {
    plUbound = 0;
    v5 = *v2;
    v6 = 24LL;
    if ( *v2 != 8 )
    {
      if ( *v2 == 30 )
      {
        v9 = (const char *)*((_QWORD *)v2 + 1);
        rgIndices = 0LL;
        UBound = StringCbLengthA(v9, 0x7FFFFFFFuLL, &rgIndices);
        if ( UBound < 0 )
        {
          v3 = 758LL;
          goto LABEL_4;
        }
        if ( rgIndices > 0x400 )
        {
          UBound = -2147024882;
          v3 = 759LL;
          goto LABEL_4;
        }
        v6 = rgIndices + 25;
        goto LABEL_38;
      }
      if ( *v2 != 31 )
      {
        if ( *v2 == 65 || *v2 == 70 )
        {
          v8 = *((unsigned int *)v2 + 2);
          if ( (unsigned int)v8 > 0x400 )
          {
            UBound = -2147024882;
            v3 = 716LL;
            goto LABEL_4;
          }
          v6 = v8 + 24;
        }
        else if ( *v2 == 8196 )
        {
          if ( SafeArrayGetDim(*((SAFEARRAY **)v2 + 1)) != 1 )
          {
            v3 = 722LL;
            goto LABEL_3;
          }
          if ( SafeArrayGetElemsize(*(SAFEARRAY **)(**(_QWORD **)(a1 + 8) + 8LL)) != 4 )
          {
            v3 = 723LL;
            goto LABEL_3;
          }
          UBound = SafeArrayGetUBound(*(SAFEARRAY **)(**(_QWORD **)(a1 + 8) + 8LL), 1u, &plUbound);
          if ( UBound < 0 )
          {
            v3 = 724LL;
            goto LABEL_4;
          }
          if ( plUbound < 0 )
          {
            UBound = -2147024882;
            v3 = 725LL;
            goto LABEL_4;
          }
          v7 = plUbound + 1;
          plUbound = v7;
          if ( (unsigned int)v7 > 0x100 )
          {
            UBound = -2147024882;
            v3 = 731LL;
            goto LABEL_4;
          }
          v6 = 4LL * v7 + 24;
        }
LABEL_38:
        v12 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
        v29 = v12;
        v13 = v12;
        if ( !v12 )
        {
          UBound = -2147024882;
          v17 = 772LL;
          v21 = 2147942414LL;
          goto LABEL_62;
        }
        v14 = v12 + 24;
        v15 = **(_QWORD **)(a1 + 8);
        *(_OWORD *)v12 = *(_OWORD *)v15;
        *((_QWORD *)v12 + 2) = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)v15 != 8 )
        {
          if ( *(_WORD *)v15 == 30 )
          {
            Element = StringCchCopyA(v12 + 24, v6 - 24, *(const char **)(v15 + 8));
            UBound = Element;
            if ( Element < 0 )
            {
              v17 = 820LL;
LABEL_58:
              v21 = (unsigned int)Element;
LABEL_62:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v17,
                (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                (const char *)v21);
              Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v29);
              return (unsigned int)UBound;
            }
LABEL_59:
            *((_QWORD *)v13 + 1) = 24LL;
            goto LABEL_60;
          }
          if ( *(_WORD *)v15 != 31 )
          {
            if ( *(_WORD *)v15 == 65 || *(_WORD *)v15 == 70 )
            {
              memcpy_0(v12 + 24, *(const void **)(v15 + 16), *(unsigned int *)(v15 + 8));
              *((_QWORD *)v13 + 2) = 24LL;
            }
            else if ( *(_WORD *)v15 == 8196 )
            {
              LODWORD(rgIndices) = 0;
              *((_QWORD *)v12 + 1) = 24LL;
              if ( plUbound > 0 )
              {
                while ( 1 )
                {
                  Element = SafeArrayGetElement(*(SAFEARRAY **)(**(_QWORD **)(a1 + 8) + 8LL), (LONG *)&rgIndices, v14);
                  UBound = Element;
                  if ( Element < 0 )
                  {
                    break;
                  }
                  v14 += 4;
                  LODWORD(rgIndices) = rgIndices + 1;
                  if ( (int)rgIndices >= plUbound )
                  {
                    goto LABEL_60;
                  }
                }
                v17 = 795LL;
                goto LABEL_58;
              }
            }
LABEL_60:
            v22 = *(SIZE_T ***)(a1 + 16);
            v29 = 0LL;
            v23 = *v22;
            v24 = *(char ***)(a1 + 24);
            *v23 = v6;
            *v24 = v13;
            Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v29);
            return 0LL;
          }
        }
        v18 = *(char **)(v15 + 8);
        v19 = v6 - 24;
        v20 = v12 + 24;
        if ( *(_WORD *)v15 == 8 )
        {
          Element = StringCbCopyW(v20, v19, v18);
          UBound = Element;
          if ( Element < 0 )
          {
            v17 = 806LL;
            goto LABEL_58;
          }
        }
        else
        {
          Element = StringCbCopyW(v20, v19, v18);
          UBound = Element;
          if ( Element < 0 )
          {
            v17 = 811LL;
            goto LABEL_58;
          }
        }
        goto LABEL_59;
      }
    }
    rgIndices = 0LL;
    v10 = v5 == 8;
    v11 = (const unsigned __int16 *)*((_QWORD *)v2 + 1);
    if ( v10 )
    {
      UBound = StringCbLengthW(v11, 0x7FFFFFFFuLL, &rgIndices);
      if ( UBound < 0 )
      {
        v3 = 742LL;
        goto LABEL_4;
      }
    }
    else
    {
      UBound = StringCbLengthW(v11, 0x7FFFFFFFuLL, &rgIndices);
      if ( UBound < 0 )
      {
        v3 = 746LL;
        goto LABEL_4;
      }
    }
    if ( rgIndices > 0x400 )
    {
      UBound = -2147024882;
      v3 = 749LL;
      goto LABEL_4;
    }
    v6 = rgIndices + 26;
    goto LABEL_38;
  }
  v3 = 707LL;
LABEL_3:
  UBound = -2147024809;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
    (const char *)(unsigned int)UBound);
  return (unsigned int)UBound;
}
