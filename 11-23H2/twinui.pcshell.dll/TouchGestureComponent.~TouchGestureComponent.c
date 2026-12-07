/*
 * XREFs of ??1TouchGestureComponent@@UEAA@XZ
 * Callers:
 *     ??_G?$heap_implements@VTouchGestureComponent@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ??1TouchGestureProcessor@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall TouchGestureComponent::~TouchGestureComponent(TouchGestureComponent *this, __int64 a2)
{
  __int64 *v3; // rcx
  void *v4; // rdi

  v3 = (__int64 *)((char *)this + 104);
  if ( *v3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3);
  }
  if ( *((_QWORD *)this + 12) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 12);
  }
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    TouchGestureProcessor::~TouchGestureProcessor(*((TouchGestureProcessor **)this + 11), a2);
    operator delete(v4);
  }
  winrt::immersive_shell_component::~immersive_shell_component(this);
}
