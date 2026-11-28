/*
 * XREFs of ??0CTpRequestMessage@@QEAA@XZ @ 0x18010B658
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??0OsInformation@@QEAA@XZ @ 0x180170584 (--0OsInformation@@QEAA@XZ.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::CTpRequestMessage(CTpRequestMessage *this)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  CTpRequestMessage *result; // rax
  int v4; // r8d

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = -1;
  OsInformation::OsInformation((CTpRequestMessage *)((char *)this + 56));
  *(_QWORD *)(v1 + 360) = v2;
  *(_QWORD *)(v1 + 416) = &CTpArgumentSet::`vftable';
  *(_QWORD *)(v1 + 472) = &CTpArgumentSet::`vftable';
  *(_QWORD *)(v1 + 528) = &CTpArgumentSet::`vftable';
  *(_QWORD *)(v1 + 584) = &CTpArgumentSet::`vftable';
  result = (CTpRequestMessage *)v1;
  *(_QWORD *)(v1 + 368) = v2;
  *(_QWORD *)(v1 + 376) = v2;
  *(_DWORD *)(v1 + 384) = v2;
  *(_QWORD *)(v1 + 392) = v2;
  *(_QWORD *)(v1 + 400) = v2;
  *(_DWORD *)(v1 + 408) = v2;
  *(_QWORD *)(v1 + 424) = v2;
  *(_QWORD *)(v1 + 432) = v2;
  *(_DWORD *)(v1 + 440) = v2;
  *(_QWORD *)(v1 + 448) = v2;
  *(_QWORD *)(v1 + 456) = v2;
  *(_DWORD *)(v1 + 464) = v4;
  *(_QWORD *)(v1 + 480) = v2;
  *(_QWORD *)(v1 + 488) = v2;
  *(_DWORD *)(v1 + 496) = v2;
  *(_QWORD *)(v1 + 504) = v2;
  *(_QWORD *)(v1 + 512) = v2;
  *(_DWORD *)(v1 + 520) = v4;
  *(_QWORD *)(v1 + 536) = v2;
  *(_QWORD *)(v1 + 544) = v2;
  *(_DWORD *)(v1 + 552) = v2;
  *(_QWORD *)(v1 + 560) = v2;
  *(_QWORD *)(v1 + 568) = v2;
  *(_DWORD *)(v1 + 576) = v4;
  *(_QWORD *)(v1 + 592) = v2;
  *(_QWORD *)(v1 + 600) = v2;
  *(_DWORD *)(v1 + 608) = v2;
  *(_QWORD *)(v1 + 616) = v2;
  *(_QWORD *)(v1 + 624) = v2;
  *(_DWORD *)(v1 + 632) = v4;
  return result;
}
