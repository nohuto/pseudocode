/*
 * XREFs of ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802991A8
 * Callers:
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x18029972C (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?GrowStack@BitState@re2@@AEAAXXZ @ 0x180299124 (-GrowStack@BitState@re2@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::BitState::Push(re2::BitState *this, int a2, const char *a3)
{
  int v6; // r9d
  LogMessage *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r10
  __int64 v15; // rax
  _BYTE v16[240]; // [rsp+20h] [rbp-F8h] BYREF

  v6 = *((_DWORD *)this + 28);
  if ( v6 < *((_DWORD *)this + 24)
    || (re2::BitState::GrowStack(this), v6 = *((_DWORD *)this + 28), v6 < *((_DWORD *)this + 24)) )
  {
    if ( a2 >= 0
      && v6 > 0
      && (v13 = *((_QWORD *)this + 13), a2 == *(_DWORD *)(v13 + 16LL * v6 - 16))
      && (v14 = *(int *)(v13 + 16LL * v6 - 12), a3 == (const char *)(*(_QWORD *)(v13 + 16LL * v6 - 8) + v14 + 1))
      && (_DWORD)v14 != 0x7FFFFFFF )
    {
      *(_DWORD *)(v13 + 16LL * v6 - 12) = v14 + 1;
    }
    else
    {
      *((_DWORD *)this + 28) = v6 + 1;
      v15 = *((_QWORD *)this + 13) + 16LL * v6;
      *(_DWORD *)v15 = a2;
      *(_DWORD *)(v15 + 4) = 0;
      *(_QWORD *)(v15 + 8) = a3;
    }
  }
  else
  {
    v7 = LogMessage::LogMessage((LogMessage *)v16, "OSS\\re2\\2020-11-01\\src\\re2\\bitstate.cc", 0x6Fu);
    v8 = std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"GrowStack() failed: ");
    v9 = std::operator<<<std::char_traits<char>>(v8, (__int64)"njob_ = ");
    v10 = std::ostream::operator<<(v9, *((unsigned int *)this + 28));
    v11 = std::operator<<<std::char_traits<char>>(v10, (__int64)", ");
    v12 = std::operator<<<std::char_traits<char>>(v11, (__int64)"job_.size() = ");
    std::ostream::operator<<(v12, *((unsigned int *)this + 24));
    LogMessage::~LogMessage((LogMessage *)v16);
  }
}
