/*
 * XREFs of ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x18008FC60
 * Callers:
 *     ??0CListViewHost@@QEAA@XZ @ 0x180090534 (--0CListViewHost@@QEAA@XZ.c)
 * Callees:
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18008FD20 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 */

IconLayoutEngine *__fastcall IconLayoutEngine::IconLayoutEngine(
        IconLayoutEngine *this,
        struct IDesktopIconLayoutDataModel *a2)
{
  char *v3; // rbx

  *(_QWORD *)this = 0LL;
  v3 = (char *)this + 24;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = &DesktopIconLayoutDataModel::`vftable';
  *((_QWORD *)this + 4) = &DesktopDictionary::`vftable';
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 5) = &IconNameTable::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 122) = 1;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 13) = (char *)this + 24;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 220) = 0;
  *((_QWORD *)this + 28) = 0LL;
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 232));
  *((_QWORD *)this + 2) = v3;
  return this;
}
