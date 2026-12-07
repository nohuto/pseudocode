/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
InputDialToolInfo *__fastcall InputDialToolInfo::InputDialToolInfo(
        InputDialToolInfo *this,
        const struct InputDialToolInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((_QWORD *)this + 1, (_QWORD *)a2 + 1);
  std::wstring::wstring((_QWORD *)this + 5, (_QWORD *)a2 + 5);
  return this;
}
