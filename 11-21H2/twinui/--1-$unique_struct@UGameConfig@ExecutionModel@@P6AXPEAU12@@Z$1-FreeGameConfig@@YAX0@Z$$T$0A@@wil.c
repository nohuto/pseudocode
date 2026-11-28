/*
 * XREFs of ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801802E8
 * Callers:
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0 @ 0x180183286 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$0.c)
 * Callees:
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801805B0 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 */

void __fastcall wil::unique_struct<ExecutionModel::GameConfig,void (*)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>::~unique_struct<ExecutionModel::GameConfig,void (*)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>(
        struct ExecutionModel::GameConfig *a1)
{
  FreeGameConfig(a1);
}
