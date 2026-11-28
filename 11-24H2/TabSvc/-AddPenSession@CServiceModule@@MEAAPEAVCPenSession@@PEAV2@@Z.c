/*
 * XREFs of ?AddPenSession@CServiceModule@@MEAAPEAVCPenSession@@PEAV2@@Z @ 0x18001D580
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x18001DD44 (-EnsureSize@-$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CPenSession *__fastcall CServiceModule::AddPenSession(CServiceModule *this, struct CPenSession *a2)
{
  struct CPenSession *v2; // rbx
  char *v3; // rdi
  unsigned int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rax

  v2 = a2;
  if ( a2 )
  {
    v3 = (char *)this + 208;
    v4 = *((_DWORD *)this + 75);
    v5 = v4 + 1;
    if ( v4 + 1 < v4 || (int)CPbPreallocArray<CPenSession *,10>::EnsureSize((char *)this + 208) < 0 )
    {
      (*(void (__fastcall **)(struct CPenSession *, __int64))(*(_QWORD *)v2 + 16LL))(v2, 1LL);
      return 0LL;
    }
    else
    {
      v6 = *((_QWORD *)v3 + 10);
      *((_DWORD *)v3 + 23) = v5;
      *(_QWORD *)(v6 + 8LL * (v5 - 1)) = v2;
    }
  }
  return v2;
}
