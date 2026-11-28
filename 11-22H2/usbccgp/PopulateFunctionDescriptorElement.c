/*
 * XREFs of PopulateFunctionDescriptorElement @ 0x1C002E690
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C002E508 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C002CDE4 (BuildIds.c)
 *     CountListEntries @ 0x1C002DB08 (CountListEntries.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002DC64 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorElement(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  _QWORD *v3; // rbx
  char v7; // al
  __int64 v8; // r8
  char v9; // si
  _QWORD *Pool2; // rax
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  int v13; // ebx

  v3 = (_QWORD *)(a2 + 16);
  v7 = CountListEntries((_QWORD **)(a2 + 16));
  *(_DWORD *)(v8 + 64) = 0;
  v9 = v7;
  *(_BYTE *)(v8 + 1) = v7 + 1;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL * (unsigned __int8)(v7 + 1), 1130525525LL);
  a3->Buffer = (wchar_t *)Pool2;
  if ( !Pool2 )
  {
    v13 = -1073741670;
LABEL_11:
    DestroyFunctionDescriptorElement(a3);
    return (unsigned int)v13;
  }
  v11 = Pool2 + 1;
  v12 = (_QWORD *)*v3;
  *Pool2 = *(_QWORD *)(a2 + 32);
  if ( v9 )
  {
    while ( v12 != v3 )
    {
      *v11++ = v12[4];
      v12 = (_QWORD *)*v12;
      if ( !--v9 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( v12 == v3 )
    {
      v13 = BuildIds(a1, a2, a3);
      goto LABEL_8;
    }
  }
  v13 = -1073741595;
LABEL_8:
  if ( v13 < 0 )
    goto LABEL_11;
  return (unsigned int)v13;
}
