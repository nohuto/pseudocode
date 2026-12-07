/*
 * XREFs of ?ReferenceServerProcess@UMPDOBJ@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 */

void __fastcall UMPDOBJ::ReferenceServerProcess(UMPDOBJ *this, struct _EPROCESS *a2)
{
  void *v4; // rcx
  unsigned __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v5, (UMPDOBJ *)((char *)this + 384));
  v4 = (void *)*((_QWORD *)this + 49);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
    *((_QWORD *)this + 49) = 0LL;
  }
  if ( a2 )
  {
    ObfReferenceObject(a2);
    *((_QWORD *)this + 49) = a2;
  }
  PUSHLOCKEX::~PUSHLOCKEX(&v5);
}
