/*
 * XREFs of ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180215CBC
 * Callers:
 *     ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180214F40 (--0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180215B84 (--$_Emplace_reallocate@V-$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U-$default_delete@V.c)
 *     ??1?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180215E10 (--1-$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U-$default_delete@VIdleDiskResource@Dia.c)
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802169BC (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
Microsoft::Diagnostics::IdleDetector *__fastcall Microsoft::Diagnostics::IdleDetector::IdleDetector(
        Microsoft::Diagnostics::IdleDetector *this)
{
  __int64 *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v2 = (__int64 *)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v3 = operator new(0x40uLL);
  v8 = v3;
  v3[1] = 0LL;
  *((_DWORD *)v3 + 4) = 0;
  *((_WORD *)v3 + 10) = 256;
  v3[3] = 0LL;
  v3[4] = 0LL;
  v3[5] = 0LL;
  v3[6] = 0LL;
  *v3 = &Microsoft::Diagnostics::IdleCPUResource::`vftable';
  v3[7] = 0LL;
  Microsoft::Diagnostics::IIdleResource::Setup((Microsoft::Diagnostics::IIdleResource *)v3);
  v8 = v3;
  v4 = (_QWORD *)v2[1];
  if ( v4 == (_QWORD *)v2[2] )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
      v2,
      (__int64)v4,
      (__int64 *)&v8);
  }
  else
  {
    v8 = 0LL;
    *v4 = v3;
    v2[1] += 8LL;
  }
  std::unique_ptr<Microsoft::Diagnostics::IdleDiskResource>::~unique_ptr<Microsoft::Diagnostics::IdleDiskResource>(&v8);
  v5 = operator new(0x50uLL);
  v8 = v5;
  v5[1] = 0LL;
  *((_DWORD *)v5 + 4) = 0;
  *((_WORD *)v5 + 10) = 256;
  v5[3] = 0LL;
  v5[4] = 0LL;
  v5[5] = 0LL;
  v5[6] = 0LL;
  *v5 = &Microsoft::Diagnostics::IdleDiskResource::`vftable';
  v5[7] = 0LL;
  v5[8] = 0LL;
  v5[9] = 0LL;
  Microsoft::Diagnostics::IIdleResource::Setup((Microsoft::Diagnostics::IIdleResource *)v5);
  v8 = v5;
  v6 = (_QWORD *)v2[1];
  if ( v6 == (_QWORD *)v2[2] )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
      v2,
      (__int64)v6,
      (__int64 *)&v8);
  }
  else
  {
    v8 = 0LL;
    *v6 = v5;
    v2[1] += 8LL;
  }
  std::unique_ptr<Microsoft::Diagnostics::IdleDiskResource>::~unique_ptr<Microsoft::Diagnostics::IdleDiskResource>(&v8);
  return this;
}
