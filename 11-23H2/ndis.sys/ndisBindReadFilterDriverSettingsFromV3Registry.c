/*
 * XREFs of ndisBindReadFilterDriverSettingsFromV3Registry
 * Callers:
 *     ndisBindReadFilterDriverFromV3Registry
 * Callees:
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

bool __fastcall ndisBindReadFilterDriverSettingsFromV3Registry(__int64 a1, void **a2)
{
  const struct _NETSETUPPROPKEY *v2; // rbx
  void *v4; // rcx
  int v5; // eax
  bool v7; // [rsp+30h] [rbp+8h] BYREF
  void **v8; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 40) = 0;
  v2 = (const struct _NETSETUPPROPKEY *)&unk_1C00D96A0;
  v8 = a2;
  do
  {
    v7 = 0;
    if ( (unsigned int)NetSetupPropertyBag::ReadBoolean(&v8, v2, &v7) )
    {
      return 0;
    }
    if ( v7 )
    {
      *(_DWORD *)(a1 + 40) |= *((_DWORD *)v2 + 5);
    }
    v2 = (const struct _NETSETUPPROPKEY *)((char *)v2 + 24);
  }
  while ( v2 != (const struct _NETSETUPPROPKEY *)&unk_1C00D9718 );
  v4 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'rtSK');
  }
  v5 = NetSetupPropertyBag::ReadString(&v8, (const struct _NETSETUPPROPKEY *)&unk_1C00DA2D8, (void **)(a1 + 48));
  return !v5 || v5 == -1073741772;
}
