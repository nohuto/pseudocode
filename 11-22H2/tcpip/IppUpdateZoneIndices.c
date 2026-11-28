/*
 * XREFs of IppUpdateZoneIndices @ 0x1C0092CFC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     IppNotifyAddressChange @ 0x1C009354C (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AB7FC (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall IppUpdateZoneIndices(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v3; // r8
  int v5; // ecx
  bool v6; // si
  int v7; // ecx
  bool v8; // di
  int i; // r9d
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // r10
  _OWORD v17[2]; // [rsp+30h] [rbp-48h] BYREF

  result = 0LL;
  v3 = (_DWORD *)(a2 + 8);
  DWORD1(v17[0]) = 0;
  v5 = *(_DWORD *)(a2 + 8);
  v6 = 0;
  if ( v5 != -1 )
  {
    result = a1[198] & 0xFFFFFFF;
    if ( v5 != (_DWORD)result )
      v6 = 1;
  }
  v7 = *(_DWORD *)(a2 + 20);
  v8 = 0;
  if ( v7 != -1 )
  {
    result = a1[201] & 0xFFFFFFF;
    if ( v7 != (_DWORD)result )
      v8 = 1;
  }
  for ( i = 2; i < 14; ++i )
  {
    if ( *v3 != -1 )
    {
      v10 = (unsigned int)(i - 2);
      v11 = (i << 28) | a1[v10 + 198] & 0xFFFFFFF;
      a1[v10 + 198] = v11;
      result = v11 ^ (*v3 ^ v11) & 0xFFFFFFFu;
      a1[v10 + 198] = result;
    }
    ++v3;
  }
  if ( a1[10] && (v6 || v8) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    IppNotifyInterfaceChange((_DWORD)a1, 0, 0, 0, 2);
    memset(v17, 0, sizeof(v17));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(a1 + 152, v17);
      if ( !result )
        break;
      v12 = *(_DWORD *)(*(_QWORD *)(result - 72 + 16) + 8LL) >> 28;
      if ( v12 == 2 && v6 || v12 == 5 && v8 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v12);
        *(_DWORD *)(v16 + 8) = v15 ^ (v15 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        if ( *(_DWORD *)(v14 + 104) == 4 )
          IppNotifyAddressChange(v14, 0LL, 9LL);
      }
    }
  }
  return result;
}
