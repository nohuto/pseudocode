/*
 * XREFs of SepAppendDefaultDacl
 * Callers:
 *     NtSetInformationToken
 *     SepAppendAceToTokenDefaultDacl
 * Callees:
 *     memmove
 */

void *__fastcall SepAppendDefaultDacl(__int64 a1, ACL *a2)
{
  int AclSize; // edi
  void *v4; // rbx
  void *result; // rax

  AclSize = a2->AclSize;
  v4 = (void *)(*(_QWORD *)(a1 + 176) + 8LL + 4LL * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL));
  result = memmove(v4, a2, a2->AclSize);
  *(_DWORD *)(a1 + 140) -= AclSize;
  *(_QWORD *)(a1 + 184) = v4;
  return result;
}
