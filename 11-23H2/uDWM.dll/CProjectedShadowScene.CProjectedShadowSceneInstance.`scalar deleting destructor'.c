/*
 * XREFs of ??_GCProjectedShadowSceneInstance@CProjectedShadowScene@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectedShadowSceneInstance@CProjectedShadowScene@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CProjectedShadowScene::CProjectedShadowSceneInstance *__fastcall CProjectedShadowScene::CProjectedShadowSceneInstance::`scalar deleting destructor'(
        CProjectedShadowScene::CProjectedShadowSceneInstance *this,
        char a2)
{
  CProjectedShadowScene::CProjectedShadowSceneInstance::~CProjectedShadowSceneInstance(this);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, CProjectedShadowScene::CProjectedShadowSceneInstance *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
