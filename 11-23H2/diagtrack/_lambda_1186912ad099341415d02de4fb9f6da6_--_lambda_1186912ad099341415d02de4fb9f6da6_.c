/*
 * XREFs of _lambda_1186912ad099341415d02de4fb9f6da6_::_lambda_1186912ad099341415d02de4fb9f6da6_ @ 0x180180DA4
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180021CBC (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_1186912ad099341415d02de4fb9f6da6_::_lambda_1186912ad099341415d02de4fb9f6da6_(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a3;
  return result;
}
