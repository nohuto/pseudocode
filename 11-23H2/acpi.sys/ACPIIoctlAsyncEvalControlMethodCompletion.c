/*
 * XREFs of ACPIIoctlAsyncEvalControlMethodCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIIoctlEvalPostProcessingV1
 *     ACPIIoctlEvalPostProcessingV2
 *     FreeDataBuffs
 */

void __fastcall ACPIIoctlAsyncEvalControlMethodCompletion(__int64 a1, int a2, void *a3, _IRP *a4)
{
  int v6; // esi
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  char v10; // r8
  int v11; // eax
  char v12; // r8

  v6 = a2;
  if ( a2 >= 0 )
  {
    v7 = a4->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3325952;
    if ( v7 )
    {
      v8 = v7 - 28;
      if ( v8 )
      {
        v9 = v8 - 36;
        if ( v9 )
        {
          if ( v9 != 8 )
          {
LABEL_13:
            dword_1C006F938 = 0;
            pszDest[0] = 0;
            FreeDataBuffs((__int64)a3, 1LL, a3);
            goto LABEL_14;
          }
          v10 = 1;
        }
        else
        {
          v10 = 0;
        }
        v11 = ACPIIoctlEvalPostProcessingV2(a4, (__int64)a3, v10);
LABEL_12:
        v6 = v11;
        goto LABEL_13;
      }
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    v11 = ACPIIoctlEvalPostProcessingV1(a4, (__int64)a3, v12);
    goto LABEL_12;
  }
LABEL_14:
  ExFreePoolWithTag(a3, 0);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  a4->IoStatus.Status = v6;
  IofCompleteRequest(a4, 0);
}
