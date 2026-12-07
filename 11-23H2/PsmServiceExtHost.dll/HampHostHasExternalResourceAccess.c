/*
 * XREFs of ?HampHostHasExternalResourceAccess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@W4Enum@ResourceType@ExecutionModel@@@Z
 * Callers:
 *     ?HampAppGetInterruptiveUIState@@YAKPEAU_HAM_APPLICATION@@@Z
 *     ?HampHostCanDonate@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?HampHostCanStaticallyDonateCommit@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?HampHostCheckQueueInterruptiveUIChangeWorker@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?ResolveUnknownExternalResourcePriotiesFromResourceSets@ExternalResourceSet@ExecutionModel@@SAXPEAVResourceManager@2@KKPEAU_ResourceInfo@2@PEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?HampUtilHasExternalResourceAccess@@YAKPEAU_HAM_EXTERNAL_RESOURCE_MASK@@W4Enum@ResourceType@ExecutionModel@@@Z
 */

__int64 __fastcall HampHostHasExternalResourceAccess(__int64 a1, int a2)
{
  struct _HAM_ACTIVITY *FirstActivity; // rax
  unsigned int v5; // edi
  struct _HAM_ACTIVITY *v6; // rsi
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
  v5 = 0;
  while ( 1 )
  {
    v6 = FirstActivity;
    if ( !FirstActivity )
    {
      break;
    }
    if ( *((_BYTE *)FirstActivity + 562) == 3 && (*((_BYTE *)FirstActivity + 552) & 0x48) == 0 )
    {
      RtlInitializeBitMap(&BitMapHeader, (PULONG)FirstActivity + 124, 0x2Fu);
      if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a2 - 3)) )
      {
        return 1;
      }
    }
    FirstActivity = HampHostGetNextActivity(v6);
  }
  if ( (*(_QWORD *)(a1 + 664) & 0x400000000000000LL) != 0
    && (unsigned int)HampUtilHasExternalResourceAccess(
                       (ULONG *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                        + 120)
                                            + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                               + 568),
                       a2) )
  {
    return 1;
  }
  return v5;
}
