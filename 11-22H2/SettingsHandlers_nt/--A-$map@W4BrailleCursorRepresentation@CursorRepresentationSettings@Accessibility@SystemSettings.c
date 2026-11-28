/*
 * XREFs of ??A?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z @ 0x1800360F0
 * Callers:
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180033DE4 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Try_emplace@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$V@?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z @ 0x18002FFE0 (--$_Try_emplace@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemS.c)
 */

__int64 __fastcall std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
        __int64 *a1,
        unsigned int *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::_Try_emplace<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,>(
                      a1,
                      (__int64)v3,
                      a2)
       + 40LL;
}
