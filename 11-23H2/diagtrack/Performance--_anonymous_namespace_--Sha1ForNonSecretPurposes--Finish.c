/*
 * XREFs of Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Finish @ 0x1801EE92C
 * Callers:
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x1801EFAD4 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 * Callees:
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append @ 0x1801ED54C (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append.c)
 */

char __fastcall Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Finish(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned __int8 i; // dl
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  char result; // al

  v3 = a1;
  v4 = *(_QWORD *)a1 + (unsigned int)(8 * *(_DWORD *)(a1 + 8));
  for ( i = 0x80; ; i = 0 )
  {
    Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(a1, i);
    a1 = v3;
    if ( *(_DWORD *)(v3 + 8) == 56 )
      break;
  }
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, HIBYTE(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, BYTE6(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, BYTE5(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, BYTE4(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, BYTE3(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, BYTE2(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, BYTE1(v4));
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(v3, v4);
  v6 = 0LL;
  v7 = 16LL;
  do
  {
    v8 = v6 >> 2;
    result = *(_BYTE *)(v3 + 4 * (v6 >> 2) + 15);
    *(_BYTE *)(v6 + a2) = result;
    ++v6;
    *(_DWORD *)(v3 + 4 * v8 + 12) <<= 8;
    --v7;
  }
  while ( v7 );
  return result;
}
