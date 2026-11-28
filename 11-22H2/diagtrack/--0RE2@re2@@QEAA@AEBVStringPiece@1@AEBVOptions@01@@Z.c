/*
 * XREFs of ??0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z @ 0x1802C4948
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B6420 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
re2::RE2 *__fastcall re2::RE2::RE2(
        re2::RE2 *this,
        const struct re2::StringPiece *a2,
        const struct re2::RE2::Options *a3)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 15LL;
  *(_BYTE *)this = 0;
  *((_DWORD *)this + 8) = 1;
  *((_WORD *)this + 18) = 0;
  *((_BYTE *)this + 38) = 1;
  *((_QWORD *)this + 5) = 0x800000LL;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 1;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 15LL;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 15LL;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  re2::RE2::Init(this, a2, a3);
  return this;
}
