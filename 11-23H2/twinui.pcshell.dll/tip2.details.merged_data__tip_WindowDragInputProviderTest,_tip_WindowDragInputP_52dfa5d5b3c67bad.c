/*
 * XREFs of ?deserialize@?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  const char *v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  const char *v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  v11 = 14;
  v10 = "payloadMessage";
  v8 = 13;
  v4 = a1 + 268;
  if ( !a1 )
  {
    v4 = 20LL;
  }
  v12 = v4;
  v7 = "windowMessage";
  v5 = a1 + 264;
  if ( !a1 )
  {
    v5 = 16LL;
  }
  v9 = v5;
  tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v10);
  tson::input_archive::finishNode((tson::input_archive *)a2, v6);
}
