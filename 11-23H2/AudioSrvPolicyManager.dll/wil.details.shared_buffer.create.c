/*
 * XREFs of ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 *     ?what@ResultException@wil@@UEBAPEBDXZ
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     memcpy_s_0
 */

bool __fastcall wil::details::shared_buffer::create(
        volatile signed __int32 **this,
        const void *Source,
        volatile signed __int32 *a3)
{
  HANDLE ProcessHeap; // rax
  int *v7; // rax
  int *v8; // rbx

  if ( !a3 )
  {
    wil::details::shared_buffer::reset(this);
LABEL_7:
    LOBYTE(v7) = 1;
    return (char)v7;
  }
  ProcessHeap = GetProcessHeap();
  v7 = (int *)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a3 + 1));
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0;
    if ( Source )
    {
      memcpy_s_0(v7 + 1, (const rsize_t)a3, Source, (const rsize_t)a3);
    }
    wil::details::shared_buffer::assign(this, v8, a3);
    goto LABEL_7;
  }
  return (char)v7;
}
