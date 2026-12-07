/*
 * XREFs of ?Initialize@?$CSectionEntry@$0DGAAA@$0DGA@@NSInstrumentation@@AEAA_NXZ
 * Callers:
 *     ?Create@?$CSectionEntry@$0DGAAA@$0DGA@@NSInstrumentation@@SAPEAV12@XZ
 * Callees:
 *     ?Create@?$CSectionBitmapAllocator@$0DGAAA@$0DGA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?PlatformCreateSection@NSInstrumentation@@YAPEAXI@Z
 *     ?PlatformMapViewInSessionSpace@NSInstrumentation@@YAJPEAXPEAPEAX_K@Z
 */

bool __fastcall NSInstrumentation::CSectionEntry<221184,864>::Initialize(__int64 a1)
{
  NSInstrumentation *Section; // rax
  PVOID *v3; // rax

  Section = (NSInstrumentation *)NSInstrumentation::PlatformCreateSection((NSInstrumentation *)0x36000);
  *(_QWORD *)(a1 + 16) = Section;
  if ( !Section || NSInstrumentation::PlatformMapViewInSessionSpace(Section, (PVOID *)(a1 + 24), (void **)0x36000) < 0 )
  {
    return 0;
  }
  v3 = NSInstrumentation::CSectionBitmapAllocator<221184,864>::Create(*(_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = v3;
  return v3 != 0LL;
}
