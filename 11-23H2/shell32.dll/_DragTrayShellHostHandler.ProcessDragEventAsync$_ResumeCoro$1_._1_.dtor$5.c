/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 40) + 224LL;
  winrt::Windows::UI::Composition::Compositor::~Compositor(*(winrt::Windows::UI::Composition::Compositor **)(a2 + 120));
}
