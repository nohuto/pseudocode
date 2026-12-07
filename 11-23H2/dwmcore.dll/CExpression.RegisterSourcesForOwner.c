/*
 * XREFs of ?RegisterSourcesForOwner@CExpression@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddSourceAnimation@CResource@@QEAAJPEAVCBaseExpression@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpression::RegisterSourcesForOwner(__int64 this)
{
  struct CBaseExpression *v1; // rbp
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // r9
  unsigned int v5; // eax
  __int64 v6; // rdx
  signed __int32 v7; // edi
  unsigned __int32 v8; // ebx
  __int64 v10; // rcx

  v1 = *(struct CBaseExpression **)(this + 448);
  v2 = this;
  if ( !v1 )
  {
    v1 = (struct CBaseExpression *)this;
  }
  v3 = 0LL;
  if ( *(_DWORD *)(this + 440) )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v2 + 432);
      v5 = *(_DWORD *)(v4 + 24 * v3 + 20);
      if ( v5 >= *(_DWORD *)(v2 + 424) )
      {
        break;
      }
      this = v5;
      v6 = *(_QWORD *)(*(_QWORD *)(v2 + 416) + 8LL * v5);
      if ( v6 )
      {
        this = *(_QWORD *)(v6 + 16);
        if ( this )
        {
          v7 = CResource::AddSourceAnimation((CResource *)this, v1, *(_DWORD *)(v4 + 24 * v3));
          if ( v7 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(this, 0LL, 0, v7, 0x18Bu, 0LL);
            goto LABEL_14;
          }
          *(_BYTE *)(v2 + 456) |= 2u;
        }
      }
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)(v2 + 440) )
      {
        return 0;
      }
    }
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(this, 0LL, 0, 0x80070057, 0x182u, 0LL);
LABEL_14:
    v8 = v7;
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v7, 0x15Du, 0LL);
  }
  else
  {
    return 0;
  }
  return v8;
}
