/*
 * XREFs of ObpHandlesToObjectAreRevoked
 * Callers:
 *     ObReferenceFileObjectForWrite
 * Callees:
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 */

bool __fastcall ObpHandlesToObjectAreRevoked(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v4; // rax

  v1 = 0;
  v2 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(a1);
  if ( v2 )
  {
    v3 = (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() == 0;
    v4 = *(_QWORD *)(v2 + 16);
    if ( v3 )
    {
      return v4 == 1;
    }
    else if ( v4 )
    {
      return *(_BYTE *)(v4 + 40) != 0;
    }
  }
  return v1;
}
