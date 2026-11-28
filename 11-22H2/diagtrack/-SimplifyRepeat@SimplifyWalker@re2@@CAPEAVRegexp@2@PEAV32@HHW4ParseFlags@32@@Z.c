/*
 * XREFs of ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1802DAE40
 * Callers:
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802DA810 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x18010027C (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C4798 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802C7734 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C8064 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x1802C8914 (-StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x1802DA1A0 (-Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802DBF2C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int16 *__fastcall re2::SimplifyWalker::SimplifyRepeat(re2::Regexp *a1, __int64 a2, int a3, unsigned int a4)
{
  int v5; // r12d
  __int64 v6; // rsi
  __int64 v8; // rdi
  unsigned __int16 *v9; // rax
  int v10; // ecx
  unsigned __int16 *result; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r12
  unsigned __int16 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  unsigned __int16 *v21; // r13
  __int64 v22; // r12
  struct re2::Regexp *v23; // rax
  unsigned __int16 *v24; // rax
  LogMessage *v25; // rax
  __int64 v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  _BYTE v33[240]; // [rsp+28h] [rbp-160h] BYREF
  char *v34; // [rsp+118h] [rbp-70h] BYREF
  __int64 v35; // [rsp+120h] [rbp-68h]

  v5 = a3;
  v6 = (int)a2;
  v8 = 0LL;
  if ( a3 == -1 )
  {
    if ( !(_DWORD)a2 )
    {
      v9 = (unsigned __int16 *)re2::Regexp::Incref(a1, a2);
      v10 = 7;
      return re2::Regexp::StarPlusOrQuest(v10, v9, a4);
    }
    if ( (_DWORD)a2 == 1 )
    {
      v9 = (unsigned __int16 *)re2::Regexp::Incref(a1, a2);
      v10 = 8;
      return re2::Regexp::StarPlusOrQuest(v10, v9, a4);
    }
    re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v34, a2);
    v13 = v6 - 1;
    v14 = v35;
    if ( v6 - 1 > 0 )
    {
      do
        *(_QWORD *)(v14 + 8 * v8++) = re2::Regexp::Incref(a1, v12);
      while ( v8 < v13 );
    }
    v15 = (unsigned __int16 *)re2::Regexp::Incref(a1, v12);
    *(_QWORD *)(v14 + 8 * v13) = re2::Regexp::StarPlusOrQuest(8, v15, a4);
    v16 = re2::Regexp::Concat(v14, v6, a4);
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v34);
    return (unsigned __int16 *)v16;
  }
  if ( !(_DWORD)a2 )
  {
    if ( !a3 )
    {
      result = (unsigned __int16 *)operator new(0x28uLL);
      *result = 2;
      *((_DWORD *)result + 1) = 1;
LABEL_14:
      result[1] = a4;
      *((_QWORD *)result + 2) = 0LL;
      *((_QWORD *)result + 1) = 0LL;
      *(_OWORD *)(result + 12) = 0LL;
      return result;
    }
LABEL_18:
    v16 = 0LL;
    if ( (int)a2 > 0 )
    {
      re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v34, a2);
      if ( (_DWORD)v6 )
      {
        v18 = v35;
        do
          *(_QWORD *)(v18 + 8 * v16++) = re2::Regexp::Incref(a1, v17);
        while ( v16 < v6 );
      }
      v16 = re2::Regexp::Concat(v35, v6, a4);
      std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)&v34);
    }
    if ( v5 > (int)v6 )
    {
      v19 = (unsigned __int16 *)re2::Regexp::Incref(a1, a2);
      v21 = re2::Regexp::StarPlusOrQuest(9, v19, a4);
      if ( (int)v6 + 1 < v5 )
      {
        v22 = (unsigned int)(v5 - (v6 + 1));
        do
        {
          v23 = re2::Regexp::Incref(a1, v20);
          v24 = (unsigned __int16 *)re2::SimplifyWalker::Concat2((__int64)v23, (__int64)v21, a4);
          v21 = re2::Regexp::StarPlusOrQuest(9, v24, a4);
          --v22;
        }
        while ( v22 );
        v5 = a3;
      }
      if ( v16 )
        v16 = (__int64)re2::SimplifyWalker::Concat2(v16, (__int64)v21, a4);
      else
        v16 = (__int64)v21;
    }
    if ( v16 )
      return (unsigned __int16 *)v16;
    v25 = LogMessage::LogMessage((LogMessage *)v33, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x284u);
    v26 = std::operator<<<std::char_traits<char>>((__int64)v25 + 8, (__int64)"Malformed repeat ");
    v27 = (_QWORD *)re2::Regexp::ToString(a1, &v34);
    v28 = std::operator<<<char>(v26, v27);
    v29 = std::operator<<<std::char_traits<char>>(v28, (__int64)" ");
    v30 = std::ostream::operator<<(v29, (unsigned int)v6);
    v31 = std::operator<<<std::char_traits<char>>(v30, (__int64)" ");
    std::ostream::operator<<(v31, (unsigned int)v5);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v34);
    LogMessage::~LogMessage((LogMessage *)v33);
    result = (unsigned __int16 *)operator new(0x28uLL);
    *result = 1;
    *((_DWORD *)result + 1) = 1;
    goto LABEL_14;
  }
  if ( (_DWORD)a2 != 1 || a3 != 1 )
    goto LABEL_18;
  return (unsigned __int16 *)re2::Regexp::Incref(a1, a2);
}
