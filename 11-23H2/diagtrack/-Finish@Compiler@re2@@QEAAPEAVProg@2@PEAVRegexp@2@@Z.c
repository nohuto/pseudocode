/*
 * XREFs of ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1802C9A4C
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x1802C74D8 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1802D6EBC (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1802D8418 (-Optimize@Prog@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::Compiler::Finish(re2::Compiler *this, struct re2::Regexp *a2)
{
  struct re2::Prog *result; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // rax
  char *v9; // rcx
  char **v10; // rax
  char **v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-30h] BYREF
  char *v18[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  unsigned __int64 v20; // [rsp+40h] [rbp-10h]

  if ( *((_BYTE *)this + 64) )
    return 0LL;
  v5 = *((_QWORD *)this + 7);
  if ( !*(_QWORD *)(v5 + 8) )
    *((_DWORD *)this + 24) = 1;
  v6 = (_DWORD *)((char *)this + 80);
  v7 = (_QWORD *)(v5 + 96);
  if ( v7 != (_QWORD *)((char *)this + 80) )
  {
    v8 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = 0LL;
    v9 = (char *)v7[1];
    v7[1] = v8;
    if ( v9 )
      std::_Deallocate<16,0>(v9, 8LL * *(int *)v7);
    *(_DWORD *)v7 = *v6;
  }
  *(_DWORD *)(*((_QWORD *)this + 7) + 16LL) = *((_DWORD *)this + 24);
  re2::Prog::Optimize(*((re2::Prog **)this + 7));
  re2::Prog::Flatten(*((re2::Prog **)this + 7));
  re2::Prog::ComputeByteMap(*((re2::Prog **)this + 7));
  if ( !*(_BYTE *)(*((_QWORD *)this + 7) + 2LL) )
  {
    v18[0] = 0LL;
    v19 = 0LL;
    v20 = 15LL;
    if ( re2::Regexp::RequiredPrefixForAccel(a2, v18, v17) && !v17[0] )
    {
      *(_QWORD *)(*((_QWORD *)this + 7) + 24LL) = v19;
      v10 = v18;
      if ( v20 >= 0x10 )
        v10 = (char **)v18[0];
      *(_DWORD *)(*((_QWORD *)this + 7) + 32LL) = *(char *)v10;
      v11 = v18;
      if ( v20 >= 0x10 )
        v11 = (char **)v18[0];
      *(_DWORD *)(*((_QWORD *)this + 7) + 36LL) = *((char *)v11 + v19 - 1);
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v18);
  }
  v12 = *((_QWORD *)this + 13);
  v13 = *((_QWORD *)this + 7);
  if ( v12 > 0 )
  {
    v15 = *(int *)(v13 + 16);
    v16 = v12 - (8 * v15 + 424);
    if ( *(_QWORD *)(v13 + 88) )
      v16 -= 2 * v15;
    v14 = 0LL;
    if ( v16 >= 0 )
      v14 = v16;
  }
  else
  {
    v14 = 0x100000LL;
  }
  *(_QWORD *)(v13 + 128) = v14;
  result = (struct re2::Prog *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
