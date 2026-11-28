/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F4E4
 * Callers:
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180280120 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030804 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3048 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  Microsoft::Diagnostics::AsimovSyntheticEvent *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h]

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef((Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 928));
  *((_QWORD *)this + 128) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 7LL;
  *((_WORD *)this + 524) = 0;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(GUID *)((char *)this + 1080) = GUID_NULL;
  v2 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1096) = v2;
  v3 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1112) = v3;
  v4 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1128) = v4;
  v5 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  result = this;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1144) = v5;
  *(_OWORD *)((char *)this + 1160) = v7;
  *((_WORD *)this + 588) = 0;
  return result;
}
