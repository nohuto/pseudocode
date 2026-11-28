/*
 * XREFs of ?HandleNotification@CNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@EEAAXUIMENotification@@@Z @ 0x1800ED1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 40);
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*(char **)(a2 + 16), 2 * v3 + 2);
  result = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_WORD *)(a2 + 16) = 0;
  return result;
}
