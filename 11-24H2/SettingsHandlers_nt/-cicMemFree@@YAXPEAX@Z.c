/*
 * XREFs of ?cicMemFree@@YAXPEAX@Z @ 0x1802A0E5C
 * Callers:
 *     ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z @ 0x1802A0900 (--_G-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall cicMemFree(void *a1)
{
  if ( a1 )
    LocalFree(a1);
}
