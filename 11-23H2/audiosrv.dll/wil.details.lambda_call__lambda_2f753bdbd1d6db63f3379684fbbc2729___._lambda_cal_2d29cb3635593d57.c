/*
 * XREFs of wil::details::lambda_call__lambda_2f753bdbd1d6db63f3379684fbbc2729___::_lambda_call__lambda_2f753bdbd1d6db63f3379684fbbc2729___
 * Callers:
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     _EffectPack::GetCustomDeviceFormatsSupportedOnEndpoint_::_1_::dtor$2
 *     _EffectPack::GetCustomDeviceFormatsSupportedOnEndpoint_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall wil::details::lambda_call__lambda_2f753bdbd1d6db63f3379684fbbc2729___::_lambda_call__lambda_2f753bdbd1d6db63f3379684fbbc2729___(
        __int64 a1)
{
  __int64 v1; // rdi

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( **(_DWORD **)a1 )
    {
      do
      {
        operator delete(*(void **)(**(_QWORD **)(a1 + 8) + 8 * v1));
        v1 = (unsigned int)(v1 + 1);
      }
      while ( (unsigned int)v1 < **(_DWORD **)a1 );
    }
    operator delete(**(void ***)(a1 + 8));
  }
}
