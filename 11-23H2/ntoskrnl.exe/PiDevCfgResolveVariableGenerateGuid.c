/*
 * XREFs of PiDevCfgResolveVariableGenerateGuid
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExUuidCreate
 *     memmove
 *     RtlFreeUnicodeString
 *     RtlStringFromGUIDEx
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall PiDevCfgResolveVariableGenerateGuid(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  unsigned int v5; // edi
  PVOID Pool2; // rax
  PVOID v7; // rsi
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-30h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-20h] BYREF

  Uuid = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v4 = ExUuidCreate(&Uuid);
  if ( v4 >= 0 )
  {
    v4 = RtlStringFromGUIDEx(&Uuid, &GuidString, 1u);
    if ( v4 >= 0 )
    {
      v4 = RtlUpcaseUnicodeString(&GuidString, &GuidString, 0);
      if ( v4 >= 0 )
      {
        v5 = GuidString.Length + 2;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'cdpP');
        v7 = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, GuidString.Buffer, v5);
          *(_DWORD *)(a3 + 32) = 1;
          *(_DWORD *)(a3 + 36) = v5;
          *(_QWORD *)(a3 + 40) = v7;
        }
        else
        {
          v4 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  RtlFreeUnicodeString(&GuidString);
  return (unsigned int)v4;
}
