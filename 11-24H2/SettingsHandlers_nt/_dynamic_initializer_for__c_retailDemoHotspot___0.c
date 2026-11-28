/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot___0 @ 0x1800110B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot___0()
{
  _OWORD *v0; // rax
  _WORD *v1; // rax

  v0 = operator new(0x30uLL);
  qword_1804070D0 = (__int64)v0;
  *(_QWORD *)&xmmword_1804070E0 = 17LL;
  *((_QWORD *)&xmmword_1804070E0 + 1) = 23LL;
  *v0 = *(_OWORD *)L"WindowsRetailDemo";
  v0[1] = *(_OWORD *)L"etailDemo";
  *((_WORD *)v0 + 16) = aWindowsretaild[16];
  *((_WORD *)v0 + 17) = 0;
  xmmword_1804070F0 = 0LL;
  *(_QWORD *)&xmmword_180407100 = 0LL;
  *((_QWORD *)&xmmword_180407100 + 1) = 7LL;
  v1 = operator new(0x20uLL);
  *(_QWORD *)&xmmword_1804070F0 = v1;
  *(_QWORD *)&xmmword_180407100 = 8LL;
  *((_QWORD *)&xmmword_180407100 + 1) = 15LL;
  *(_OWORD *)v1 = *(_OWORD *)L"Y24k8UPs";
  v1[8] = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot___0);
}
