/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x18005E1A0
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005F980 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // r13d
  int v9; // r8d
  unsigned int v10; // ebp
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rbx
  __crt_locale_pointers *locale; // r14
  int v17; // edi
  wint_t v18; // ax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+28h] [rbp-40h]
  unsigned int v25; // [rsp+2Ch] [rbp-3Ch]
  __int64 v26; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_DWORD *)this + 10) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x328,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v4 = *((_DWORD *)this + 11);
  if ( v4 >= a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x329,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v5 = *((_DWORD *)this + 12);
  if ( v5 >= a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32A,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v6 = *((_DWORD *)this + 9);
  v7 = *((_DWORD *)this + 13);
  if ( v6 == 5 )
  {
    if ( v7 != 16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32E,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    if ( v7 < 0x10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x333,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( v6 < 2 )
      goto LABEL_7;
  }
  if ( *((_DWORD *)this + 15) > 2u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x339,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
LABEL_7:
  if ( v6 >= 3 && (unsigned __int16)(*((_WORD *)this + 33) - 1) > 8u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else if ( v4 + v5 < v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else if ( v4 + v5 >= a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x343,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    if ( v7 == 16 )
    {
      v8 = v5 >> 4;
      v9 = v5 & 0xF;
    }
    else
    {
      v20 = v5 / v7;
      v9 = v5 % v7;
      v8 = v20;
    }
    if ( v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x344,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    else
    {
      v10 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          v11 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, __int64 *))(*(_QWORD *)this + 88LL))(
                  this,
                  v10,
                  &v23);
          v12 = v11;
          if ( v11 < 0 )
            break;
          if ( v24 >= a2 )
          {
            v21 = retaddr;
            v22 = 849LL;
            goto LABEL_40;
          }
          if ( v25 >= a2 )
          {
            v21 = retaddr;
            v22 = 850LL;
            goto LABEL_40;
          }
          if ( v25 + v24 < v24 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x353,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x80070216LL);
            return 2147942934LL;
          }
          if ( v25 + v24 > a2 )
          {
            v21 = retaddr;
            v22 = 852LL;
LABEL_40:
            wil::details::in1diag3::Return_Hr(
              v21,
              (void *)v22,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x80070057LL);
            return 2147942487LL;
          }
          if ( v10 )
          {
            v13 = v23;
            if ( (_WORD)v23 )
            {
              v14 = 0;
              v15 = 0LL;
              locale = _create_locale(0, "C");
              while ( (unsigned int)v15 < 4 )
              {
                v17 = _towlower_l(*((_WORD *)&v26 + v15), locale);
                v18 = _towlower_l(*((_WORD *)&v23 + v15), locale);
                v15 = (unsigned int)(v15 + 1);
                v14 = v17 - v18;
                if ( v14 )
                  goto LABEL_25;
              }
              if ( (_DWORD)v15 != 4 )
              {
                _free_locale(locale);
                goto LABEL_39;
              }
LABEL_25:
              _free_locale(locale);
              if ( v14 < 0 )
                goto LABEL_26;
LABEL_39:
              v21 = retaddr;
              v22 = 859LL;
              goto LABEL_40;
            }
          }
          else
          {
LABEL_26:
            v13 = v23;
          }
          ++v10;
          v26 = v13;
          if ( v10 >= v8 )
            return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34F,
          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
