/*
 * XREFs of ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@AEAVScriptNodeType@@@Z @ 0x18025E4B8
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025F284 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 * Callees:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2AE8 (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterFunction,ScriptNodeType &>(_QWORD *a1, int *a2)
{
  int v4; // eax
  _DWORD *v6; // [rsp+50h] [rbp+8h]

  v6 = operator new(0x138uLL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::`vftable';
  v4 = *a2;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  v6[14] = v4;
  *((_QWORD *)v6 + 2) = &Microsoft::Diagnostics::FilterFunction::`vftable';
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)(v6 + 16));
  *((_QWORD *)v6 + 30) = 0LL;
  *((_QWORD *)v6 + 32) = 0LL;
  *((_QWORD *)v6 + 33) = 7LL;
  *((_WORD *)v6 + 120) = 0;
  *((_QWORD *)v6 + 34) = 0LL;
  *((_QWORD *)v6 + 36) = 0LL;
  *((_QWORD *)v6 + 37) = 7LL;
  *((_WORD *)v6 + 136) = 0;
  *a1 = v6 + 4;
  a1[1] = v6;
  return a1;
}
