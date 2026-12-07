/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_Ddd
 */

__int64 __fastcall CCDBurn::_IsMediaBlankFromIMAPI(struct IDiscFormat2Data *a1, int *a2, int *a3)
{
  int v3; // ebx
  __int64 v7; // rdx
  int v8; // edi
  __int64 v9; // r8
  bool v10; // zf
  int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+28h] [rbp-40h]
  _WORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v15; // [rsp+34h] [rbp-34h] BYREF

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _WORD *))a1->lpVtbl->get_MediaPhysicallyBlank)(a1, v14);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int16 *))a1->lpVtbl->get_MediaHeuristicallyBlank)(
           a1,
           &v15);
    if ( v8 >= 0 )
    {
      v10 = v15 == 0;
      *a2 = v14[0] != 0;
      LOBYTE(v3) = !v10;
      *a3 = v3;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v13 = *a3;
    v12 = *a2;
    WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v9, v8, v12, v13);
  }
  return (unsigned int)v8;
}
