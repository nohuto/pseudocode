/*
 * XREFs of ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x18028DCBC
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x18028B814 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x18029CDE8 (-Optimize@Prog@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::Compiler::Finish(re2::Compiler *this, struct re2::Regexp *a2)
{
  struct re2::Prog *result; // rax
  __int64 v5; // rcx
  int *v6; // rdi
  __int64 v7; // rax
  char *v8; // rcx
  char **v9; // rax
  char **v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE v16[8]; // [rsp+20h] [rbp-30h] BYREF
  char *v17[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  unsigned __int64 v19; // [rsp+40h] [rbp-10h]

  if ( *((_BYTE *)this + 64) )
    return 0LL;
  v5 = *((_QWORD *)this + 7);
  if ( !*(_DWORD *)(v5 + 8) && !*(_DWORD *)(v5 + 12) )
    *((_DWORD *)this + 24) = 1;
  v6 = (int *)(v5 + 96);
  if ( (re2::Compiler *)(v5 + 96) != (re2::Compiler *)((char *)this + 80) )
  {
    v7 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = 0LL;
    v8 = *(char **)(v5 + 104);
    *((_QWORD *)v6 + 1) = v7;
    if ( v8 )
      std::_Deallocate<16,0>(v8, 8LL * *v6);
    *v6 = *((_DWORD *)this + 20);
    v5 = *((_QWORD *)this + 7);
  }
  *(_DWORD *)(v5 + 16) = *((_DWORD *)this + 24);
  re2::Prog::Optimize(*((re2::Prog **)this + 7));
  re2::Prog::Flatten(*((re2::Prog **)this + 7));
  re2::Prog::ComputeByteMap(*((re2::Prog **)this + 7));
  if ( !*(_BYTE *)(*((_QWORD *)this + 7) + 2LL) )
  {
    v18 = 0LL;
    v19 = 15LL;
    LOBYTE(v17[0]) = 0;
    if ( re2::Regexp::RequiredPrefixForAccel(a2, v17, v16) && !v16[0] )
    {
      *(_QWORD *)(*((_QWORD *)this + 7) + 24LL) = v18;
      v9 = v17;
      if ( v19 >= 0x10 )
        v9 = (char **)v17[0];
      *(_DWORD *)(*((_QWORD *)this + 7) + 32LL) = *(char *)v9;
      v10 = v17;
      if ( v19 >= 0x10 )
        v10 = (char **)v17[0];
      *(_DWORD *)(*((_QWORD *)this + 7) + 36LL) = *((char *)v10 + v18 - 1);
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v17);
  }
  v11 = *((_QWORD *)this + 13);
  v12 = *((_QWORD *)this + 7);
  if ( v11 > 0 )
  {
    v13 = *(int *)(v12 + 16);
    v14 = v11 - (8 * v13 + 424);
    if ( *(_QWORD *)(v12 + 88) )
      v14 -= 2 * v13;
    v15 = 0LL;
    if ( v14 >= 0 )
      v15 = v14;
    *(_QWORD *)(v12 + 128) = v15;
  }
  else
  {
    *(_QWORD *)(v12 + 128) = 0x100000LL;
  }
  result = (struct re2::Prog *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
