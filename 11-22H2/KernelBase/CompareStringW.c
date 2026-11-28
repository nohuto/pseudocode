/*
 * XREFs of CompareStringW @ 0x1800356A0
 * Callers:
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x180069D60 (StrIsIntlEqualW.c)
 *     StrCmpIW @ 0x180077DA0 (StrCmpIW.c)
 *     StrCmpLogicalW @ 0x180084700 (StrCmpLogicalW.c)
 *     CompareFunction @ 0x1800FC060 (CompareFunction.c)
 *     sub_18012A280 @ 0x18012A280 (sub_18012A280.c)
 *     sub_18014C814 @ 0x18014C814 (sub_18014C814.c)
 * Callees:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_180035A40 @ 0x180035A40 (sub_180035A40.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800363E0 @ 0x1800363E0 (sub_1800363E0.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  __int64 NamedLocaleHashNode; // rax
  __int16 *v11; // rsi
  __int64 v12; // rax
  _UNICODE_STRING *p_LocaleName; // rdi
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebp
  int v18; // ebx
  __int64 v19; // rax
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int64 v23; // xmm0_8
  int v24; // eax
  int v26; // r10d
  const wchar_t *v27; // r8
  __int16 *v28; // r9
  __int16 v29; // cx
  __int16 v30; // dx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rsi
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-130h] BYREF
  __int128 v38; // [rsp+68h] [rbp-120h]
  char v39; // [rsp+80h] [rbp-108h] BYREF

  if ( Locale == 127 )
  {
    NamedLocaleHashNode = qword_1803836E0;
    goto LABEL_3;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      NamedLocaleHashNode = qword_1803836C0;
      if ( qword_1803836C0 )
        goto LABEL_4;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_19;
    }
    LocaleName.Buffer = (PWCH)&v39;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_4;
    }
LABEL_19:
    NamedLocaleHashNode = qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      NamedLocaleHashNode = qword_1803836D0;
    }
    if ( Locale != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_38;
    goto LABEL_3;
  }
  if ( Locale == 3072 || !Locale || Locale == 1024 )
  {
    NamedLocaleHashNode = *(_QWORD *)(sub_180039910(Locale) + 16);
LABEL_3:
    if ( NamedLocaleHashNode )
      goto LABEL_4;
LABEL_38:
    NamedLocaleHashNode = sub_18003BB90(Locale, 0LL);
    if ( !NamedLocaleHashNode )
    {
      if ( !(unsigned int)sub_18008215C(Locale) )
        goto LABEL_41;
      NamedLocaleHashNode = *(_QWORD *)(sub_180039910(v21) + 16);
      if ( !NamedLocaleHashNode )
        goto LABEL_41;
    }
    goto LABEL_4;
  }
  if ( Locale != 2048 )
    goto LABEL_19;
  NamedLocaleHashNode = qword_1803836D0;
  if ( !qword_1803836D0 )
  {
    sub_18004B244(0LL);
    NamedLocaleHashNode = qword_1803836D0;
    goto LABEL_3;
  }
LABEL_4:
  v11 = *(__int16 **)(NamedLocaleHashNode + 32);
  if ( v11 )
  {
    v12 = sub_1800358D0(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags);
    p_LocaleName = (_UNICODE_STRING *)v12;
    LocaleName = 0LL;
    v14 = (*(_DWORD *)(v12 + 4) & 0xFFFFFF) == 0;
    v38 = 0LL;
    if ( v14 )
    {
      if ( *(_DWORD *)v12 < 0x20u )
      {
        v23 = *(_QWORD *)v12;
        v24 = *(_DWORD *)(v12 + 8);
        *(_QWORD *)&LocaleName.Length = v23;
        LODWORD(LocaleName.Buffer) = v24;
      }
      else
      {
        v22 = *(_OWORD *)(v12 + 16);
        LocaleName = *(_UNICODE_STRING *)v12;
        v38 = v22;
      }
      p_LocaleName = &LocaleName;
      sub_18014ABC4(&LocaleName);
    }
    v17 = 0;
    if ( (unsigned int)sub_180035A40(p_LocaleName) )
    {
      if ( *v11 )
      {
        if ( *v11 == 33 )
        {
          v26 = 85;
          v27 = L"!x-sys-default-locale";
          v28 = v11;
          while ( 1 )
          {
            v29 = *v28;
            if ( !*v28 )
              break;
            v30 = *v27;
            if ( !*v27 )
              goto LABEL_24;
            if ( (unsigned __int16)(v29 - 65) <= 0x19u )
              v29 |= 0x20u;
            if ( (unsigned __int16)(v30 - 65) <= 0x19u )
              v30 |= 0x20u;
            if ( v29 == 95 )
              v29 = 45;
            if ( v30 == 95 )
              v30 = 45;
            if ( v29 != v30 )
              goto LABEL_24;
            --v26;
            ++v28;
            ++v27;
            if ( v26 <= 0 )
            {
              if ( *v28 )
                goto LABEL_24;
              break;
            }
          }
          if ( !*v27 )
          {
            if ( (unsigned int)sub_18007CAD8(p_LocaleName) )
            {
              v19 = qword_180385000;
              if ( qword_180385000 )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(v19 + 240))(
                         v19,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         lpString2,
                         cchCount2,
                         0LL,
                         0LL);
              v33 = qword_1803836D0;
              if ( !qword_1803836D0 )
              {
                sub_18004B244(0LL);
                v33 = qword_1803836D0;
              }
              v34 = sub_1800358D0(v32, v31);
              v19 = (__int64)sub_1800353B0(*(__int16 **)(v33 + 32), v34, 0LL);
              qword_180385000 = v19;
              if ( v19 )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(v19 + 240))(
                         v19,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         lpString2,
                         cchCount2,
                         0LL,
                         0LL);
              v19 = sub_180036360(v35);
              qword_180385000 = v19;
              goto LABEL_11;
            }
            v36 = qword_1803836D0;
            if ( !qword_1803836D0 )
            {
              sub_18004B244(0LL);
              v36 = qword_1803836D0;
            }
            v11 = *(__int16 **)(v36 + 32);
          }
        }
      }
      else if ( !p_LocaleName
             || (v18 = *(_DWORD *)(&p_LocaleName->MaximumLength + 1),
                 ((*(_DWORD *)(sub_1800358D0(v16, v15) + 4) ^ v18) & 0xFFFFFF00) == 0) )
      {
        v19 = sub_180036360(v16);
        goto LABEL_11;
      }
    }
    else
    {
      v11 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(&p_LocaleName->MaximumLength + 1) - 393728) > 0xFEF9FDFF
        && !(unsigned int)sub_180011774((__int64)p_LocaleName, v15) )
      {
        RtlSetLastWin32Error(0x57u);
        goto LABEL_48;
      }
    }
LABEL_24:
    v19 = sub_1800363E0(v11, p_LocaleName, 0LL);
    if ( v19 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(v19 + 240))(
               v19,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               0LL,
               0LL);
    v19 = sub_180011694((__int64)v11, (__int64)p_LocaleName, 0LL);
LABEL_11:
    if ( v19 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))(v19 + 240))(
               v19,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               0LL,
               0LL);
LABEL_48:
    RtlSetLastWin32Error(0x57u);
    return v17;
  }
LABEL_41:
  RtlSetLastWin32Error(0x57u);
  return 0;
}
