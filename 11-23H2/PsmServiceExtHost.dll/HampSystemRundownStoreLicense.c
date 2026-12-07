/*
 * XREFs of ?HampSystemRundownStoreLicense@@YAJPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampSystemRundownStoreLicense(struct _HAM_APPLICATION *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  if ( IsPackageRundownNotificationForStoreLicense2Present() )
  {
    v4 = PackageRundownNotificationForStoreLicense2(
           (__int64)a1 + 96,
           *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 88LL) + 160LL) + 88LL),
           *((_QWORD *)a1 + 11) + 228LL);
    if ( v4 >= 0 )
    {
      return 0;
    }
    return (unsigned int)v4;
  }
  return v3;
}
