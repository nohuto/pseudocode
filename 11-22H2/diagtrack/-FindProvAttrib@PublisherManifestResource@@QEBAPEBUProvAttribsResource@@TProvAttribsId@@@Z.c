/*
 * XREFs of ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x1800A60FC
 * Callers:
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1800A6060 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall PublisherManifestResource::FindProvAttrib(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  __int64 v4; // r10
  __int64 v5; // r9
  unsigned int *result; // rax

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 8);
    v4 = v2 + 12;
    while ( v3 )
    {
      v5 = v3 >> 1;
      result = (unsigned int *)(v4 + 8 * v5);
      if ( a2 < *result )
      {
        v3 >>= 1;
      }
      else
      {
        if ( a2 == *result )
          return result;
        v4 += 8LL * (unsigned int)(v5 + 1);
        v3 += -1 - v5;
      }
    }
  }
  return 0LL;
}
